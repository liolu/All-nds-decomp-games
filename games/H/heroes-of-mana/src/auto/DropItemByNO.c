/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct DropItemFile {
    s32 unk_0;
    s32 count;
    u8 entries[1];
} DropItemFile;
DropItemFile *ReadAnaFile(s32, s32 *, s32 *);
void SetDropItemByData(void *);
void OS_Terminate(void);
void OS_FreeToHeap(u32, s32, void *);
void DropItemByNO(s32 entryNo) {
    s32 fileReq[4];
    s32 fileSize;
    DropItemFile *file;
    fileReq[0] = 5;
    fileReq[1] = 2;
    fileReq[2] = 9;
    file       = ReadAnaFile(3, fileReq, &fileSize);
    if (file != 0) {
        if (entryNo < file->count) {
            SetDropItemByData(file->entries + entryNo * 12);
        } else {
            OS_Terminate();
        }
        if (file != 0) {
            OS_FreeToHeap(0, -1, file);
        }
    } else {
        OS_Terminate();
    }
}
