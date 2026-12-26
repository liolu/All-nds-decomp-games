/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_02038540[];
s32 GetFilePosForSkana(s32, s32 *, u32 *);
s32 FS_SeekFile(void *, s32, s32);
s32 func_020142b4(void *, void *, s32);
void func_02010910(void);
void *func_0200f948(u32, s32, u32);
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
        func_02010910();
    }
    p[0] = pos;
    if (func_020142b4(data_02038540, p + 1, 24) == 0) {
        func_02010910();
    }
    p[2] += pos;
    p[4] += pos;
    p[6] += pos;
    size = (((u32) p[3] >> 1) + 3) & ~3;
    p[7] = (s32) func_0200f948(0, -1, size);
    if (FS_SeekFile(data_02038540, p[4], 0) == 0) {
        func_02010910();
    }
    if (func_020142b4(data_02038540, (void *) p[7], size) == 0) {
        func_02010910();
    }
}
