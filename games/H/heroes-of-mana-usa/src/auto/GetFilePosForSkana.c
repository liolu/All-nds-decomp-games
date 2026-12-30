/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 FS_SeekFile(void *, u32, s32);
extern void OS_Terminate(void);
extern void FS_ReadFile(void *, void *, s32);
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void OS_FreeToHeap(u32, s32, void *);
extern u32 *changePosNoForOverSea(s32, s32 *, s32 *);
extern u32 data_02036744;

u32 GetFilePosForSkana(s32 count, u32 *cur, s32 *out, ...) {
    s32 tmp[10];
    u32 *tbl;
    s32 i;
    u32 *buf;
    u32 base;

    tbl = changePosNoForOverSea((s32) cur, &count, tmp);
    buf = OS_AllocFromHeap(0, -1, 0x10);
    cur = tbl + 1;
    if (FS_SeekFile(&data_02036744, tbl[0] * 4 + 4, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&data_02036744, buf, 8);
    *out = buf[1] - buf[0];
    base = buf[0];
    for (i = 0; i < count - 1; i++) {
        if (FS_SeekFile(&data_02036744, base, 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02036744, buf, 4);
        if (buf[0] <= *cur) {
            *cur = 0;
        }
        if (FS_SeekFile(&data_02036744, base + (*cur++ * 4 + 4), 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02036744, buf, 8);
        *out = buf[1] - buf[0];
        base = buf[0];
    }
    if (buf != NULL) {
        OS_FreeToHeap(0, -1, buf);
    }
    return base;
}
