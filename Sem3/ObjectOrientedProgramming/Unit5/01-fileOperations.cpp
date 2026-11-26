#include <iostream>
#include <fstream> // MANDATORY FOR FILE I/O OPERATIONS

using namespace std;

struct UserRecord {
    int id;
    char username[20];
};

int main() {
    cout << "=== TOPIC: WORKING WITH FILES (STREAM I/O) ===" << endl;

    string filename = "userData.bin";

    // 1. Opening a File for Output (Writing Binary Data)
    // ofstream is the output stream class. 
    // ios::binary format forces raw data transfer instead of plain text conversions.
    ofstream outFile(filename, ios::out | ios::binary);

    if (!outFile) {
        cerr << "CRITICAL ERROR: Unable to instantiate file system buffer stream." << endl;
        return 1;
    }

    UserRecord writeBuffer1 = { 101, "Bhaskar" };
    UserRecord writeBuffer2 = { 102, "Gemini" };

    // 2. The write() Function
    // Expects a parameter signature matching (char*, size_in_bytes).
    // We use reinterpret_cast to force a raw pointer layout transformation.
    outFile.write(reinterpret_cast<char*>(&writeBuffer1), sizeof(UserRecord));
    outFile.write(reinterpret_cast<char*>(&writeBuffer2), sizeof(UserRecord));

    // 3. Closing a File
    // Explicitly flushes the stream buffer and unlocks the system file handle resource.
    outFile.close();
    cout << "Binary blocks securely dispatched to storage medium." << std::endl;


    cout << "\n--- Initiating File Readback Loop ---" << std::endl;
    
    // 4. Opening a File for Input (Reading Binary Data)
    // std::ifstream is the input stream class.
    ifstream inFile(filename, std::ios::in | std::ios::binary);

    if (!inFile) {
        cerr << "CRITICAL ERROR: Target data container not located on disk." << endl;
        return 1;
    }

    UserRecord readBuffer;

    // 5. Detecting End of File (.eof())
    // Loop continues reading data blocks until the input stream head hits the terminal file margin.
    while (true) {
        // The read() Function
        // Pulls a raw chunk of memory matching the size of our structure directly from disk.
        inFile.read(reinterpret_cast<char*>(&readBuffer), sizeof(UserRecord));

        // Always check for EOF immediately after an attempted read sequence
        if (inFile.eof()) {
            cout << "[EOF Detected] Terminal data block boundaries reached." << endl;
            break; 
        }

        cout << "Parsed Record -> ID: " << readBuffer.id << ", Username: " << readBuffer.username << endl;
    }

    inFile.close();
    return 0;
}