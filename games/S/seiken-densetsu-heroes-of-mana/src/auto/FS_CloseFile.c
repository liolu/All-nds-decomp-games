#include "m2c.h"

typedef struct FSFile {
    u8 pad_0[0x8];
    void *arc;
    u32 stat;
    u32 command;
} FSFile;

s32 FSi_SendCommand(void *, s32);

s32 FS_CloseFile(FSFile *file) {
    if (FSi_SendCommand(file, 8) == 0) {
        return 0;
    }
    file->arc     = NULL;
    file->command = 0xE;
    file->stat &= ~0x30;
    return 1;
}
