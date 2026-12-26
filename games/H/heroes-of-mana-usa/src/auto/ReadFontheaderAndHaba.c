/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern s32 data_02036734;
extern u8 data_02036744[];
s32 GetFilePosForSkana(s32, s32 *, u32 *);
s32 FS_SeekFile(void *, s32, s32);
s32 func_0201360c(void *, void *, s32);
void func_0200fddc(void);
void *func_0200ed38(u32, s32, u32);
void ReadFontheaderAndHaba(s32 mode, s32 *p) {
    u32 size;
    s32 req[5];
    s32 pos;
    req[0] = 5;
    switch (mode) {
        case 2:
            req[1] = 12;
            break;
        case 0:
        case 1:
        default:
            req[1] = 13;
            break;
    }
    req[2] = data_02036734;
    pos    = GetFilePosForSkana(3, req, &size);
    if (FS_SeekFile(data_02036744, pos, 0) == 0) {
        func_0200fddc();
    }
    p[0] = pos;
    if (func_0201360c(data_02036744, p + 1, 24) == 0) {
        func_0200fddc();
    }
    p[2] += pos;
    p[4] += pos;
    p[6] += pos;
    size = (((u32) p[3] >> 1) + 3) & ~3;
    p[7] = (s32) func_0200ed38(0, -1, size);
    if (FS_SeekFile(data_02036744, p[4], 0) == 0) {
        func_0200fddc();
    }
    if (func_0201360c(data_02036744, (void *) p[7], size) == 0) {
        func_0200fddc();
    }
}
