/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 FS_SeekFile(void *, u32, s32);
extern void OS_Terminate(void);
extern void FS_ReadFile(void *, void *, s32);
extern void *OS_AllocFromHeap(u32, s32, s32);
extern void OS_FreeToHeap(u32, s32, void *);
extern u32 data_02038540;

u32 GetFilePosForSkana(s32 count, u32 *cur, s32 *out) {
    s32 i;
    u32 *buf;
    u32 base;

    buf = OS_AllocFromHeap(0, -1, 0x10);
    if (FS_SeekFile(&data_02038540, *cur++ * 4 + 4, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&data_02038540, buf, 8);
    *out = buf[1] - buf[0];
    base = buf[0];
    for (i = 0; i < count - 1; i++) {
        if (FS_SeekFile(&data_02038540, base, 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02038540, buf, 4);
        if (buf[0] <= *cur) {
            *cur = 0;
        }
        if (FS_SeekFile(&data_02038540, base + (*cur++ * 4 + 4), 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02038540, buf, 8);
        *out = buf[1] - buf[0];
        base = buf[0];
    }
    if (buf != NULL) {
        OS_FreeToHeap(0, -1, buf);
    }
    return base;
}
