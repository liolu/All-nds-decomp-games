/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 group;
    s32 kind;
    s32 fileNo;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
} AnaFileIds;
s32 FS_SeekFile(void *, s32, s32);
s32 GetFilePosForSkana(s32, AnaFileIds *, s32 *);
void OS_Terminate(void);
s32 FS_ReadFile(void *, void *, s32);
extern u8 gSkanaFile[];
extern u8 *gMessage;

void SetUpStringReadHeaderPos(void) {
    AnaFileIds ids;
    s32 size;
    s32 i;
    s32 offset;
    s32 filePos;
    i         = 0;
    offset    = 0;
    ids.group = 4;
    ids.kind  = 1;
    do {
        ids.fileNo                      = i;
        filePos                         = GetFilePosForSkana(3, &ids, &size);
        ((s32 *) (gMessage + 0x238))[i] = filePos;
        if (FS_SeekFile(gSkanaFile, filePos, 0) == 0) {
            OS_Terminate();
        }
        if (FS_ReadFile(gSkanaFile, gMessage + 0x278 + offset, 0xc) == 0) {
            OS_Terminate();
        }
        i++;
        offset += 0xc;
    } while (i < 0x10);
    ids.group                   = 4;
    ids.kind                    = 0;
    ids.fileNo                  = 0;
    filePos                     = GetFilePosForSkana(3, &ids, &size);
    *(s32 *) (gMessage + 0x228) = filePos;
    if (FS_SeekFile(gSkanaFile, filePos, 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(gSkanaFile, gMessage + 0x22c, 0xc) == 0) {
        OS_Terminate();
    }
}
