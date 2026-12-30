#include "m2c.h"

s32 *OS_AllocFromHeap(s32, s32, s32);
s32 OS_FreeToHeap(s32, s32, s32 *);
s32 OS_Terminate();
s32 FS_InitFile(s32 *);
s32 FS_OpenFile(s32 *, s32 *);
s32 FS_ReadFile(s32 *, s32 *, s32);
s32 FS_SeekFile(s32 *, s32, s32);
extern M2C_UNK sSkanaDatPath;
extern s32 gSkanaFileOpened;
extern M2C_UNK gSkanaFile;

void File_OpenSkanaArchive(void) {
    s32 *magic;
    s32 opened;

    FS_InitFile(&gSkanaFile);
    opened           = FS_OpenFile(&gSkanaFile, &sSkanaDatPath);
    gSkanaFileOpened = opened;
    if (opened == 0) {
        OS_Terminate();
    }
    if (FS_SeekFile(&gSkanaFile, 0, 0) != 1) {
        return;
    }
    magic = OS_AllocFromHeap(0, -1, 0x10);
    if ((FS_ReadFile(&gSkanaFile, magic, 4) < 0) || (*magic != 0x47414E41)) {
        OS_Terminate();
    }
    if (magic == NULL) {
        return;
    }
    OS_FreeToHeap(0, -1, magic);
}
