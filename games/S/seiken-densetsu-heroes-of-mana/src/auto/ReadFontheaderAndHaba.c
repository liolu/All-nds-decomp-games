/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_02038540[];
s32 GetFilePosForSkana(s32, s32 *, u32 *);
s32 FS_SeekFile(void *, s32, s32);
s32 FS_ReadFile(void *, void *, s32);
void OS_Terminate(void);
void *OS_AllocFromHeap(u32, s32, u32);
void ReadFontheaderAndHaba(s32 mode, s32 *p) {
    u32 size;
    s32 req[5];
    s32 pos;
    req[0] = 5;
    switch (mode) {
        case 1:
            req[1] = 10;
            break;
        case 2:
            req[1] = 12;
            break;
        case 0:
        default:
            req[1] = 0;
            break;
    }
    req[2] = 0;
    pos    = GetFilePosForSkana(3, req, &size);
    if (FS_SeekFile(data_02038540, pos, 0) == 0) {
        OS_Terminate();
    }
    p[0] = pos;
    if (FS_ReadFile(data_02038540, p + 1, 24) == 0) {
        OS_Terminate();
    }
    p[2] += pos;
    p[4] += pos;
    p[6] += pos;
    size = (((u32) p[3] >> 1) + 3) & ~3;
    p[7] = (s32) OS_AllocFromHeap(0, -1, size);
    if (FS_SeekFile(data_02038540, p[4], 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(data_02038540, (void *) p[7], size) == 0) {
        OS_Terminate();
    }
}
