#include "m2c.h"
#include "ov123_state.h"

s32 FS_OpenFile(s32 *, s32);
s32 MB_RegisterFile(s32 *, void *);
s32 FS_InitFile(s32 *);
s32 FS_CloseFile();
s32 MB_GetSegmentLength(s32 *);
s32 MB_ReadSegment(s32 *, void *, s32);

s32 *DWCi_MOV_MBP_RegistFile(s32 *fileRegistry) {
    u8 fsFile[72];
    s32 *result;
    s32 *file;
    void *segmentBuf;

    result = NULL;
    if (*fileRegistry == 0) {
        file = NULL;
        goto block_5;
    }
    FS_InitFile((void *) fsFile);
    if (FS_OpenFile((void *) fsFile, *fileRegistry) == 0) {
        return NULL;
    }
    file = (void *) fsFile;
block_5:
    if (MB_GetSegmentLength(file) != 0) {
        sMbpState->unk_1B144 = (void *) (((u8 *) sMbpState) + 0x2C);
        segmentBuf           = (void *) sMbpState->unk_1B144;
        if ((segmentBuf != NULL) && (MB_ReadSegment(file, segmentBuf, 0x10000) != 0) &&
            (MB_RegisterFile(fileRegistry, ((void *) sMbpState->unk_1B144)) != 0)) {
            result = (s32 *) 1;
        }
    }
    if (file == (void *) fsFile) {
        FS_CloseFile();
    }
    return result;
}
