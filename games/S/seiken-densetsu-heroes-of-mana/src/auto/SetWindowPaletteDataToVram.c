/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void *ReadAnaFile(s32 a, s32 *ids, s32 *size);
void func_02010e68(void *src, void *dst, s32 n);
void func_0200f8d4(u32 a, s32 b, void *p);
void SetWindowPaletteDataToVram(void *dst) {
    s32 size;
    s32 ids[4];
    void *p;
    ids[0] = 5;
    ids[1] = 7;
    ids[2] = 0;
    p      = ReadAnaFile(3, ids, &size);
    func_02010e68(p, dst, size);
    if (p != 0) {
        func_0200f8d4(0, -1, p);
    }
}
