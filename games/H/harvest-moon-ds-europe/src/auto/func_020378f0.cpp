#include "m2c.h"
extern "C" {
void func_0202d68c(void *, void *, s32, s32, void *, s32);
extern void *data_021c0e20;
extern s8 data_0217c4c4[];
extern s8 data_0217c4d0[];
extern s8 data_0217c4d4[];
extern s8 data_0217c4e0[];
extern s8 data_0217c4ec[];
extern const s32 data_0217c31c[];
extern const s32 data_0217c32c[];
extern const s32 data_0217c33c[];
extern const s32 data_0217c34c[];
extern const s32 data_0217c35c[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xbabc) - 1;
}
void func_020378f0(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c4c4, data_0217c31c[IDX(p)]);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c4d0, data_0217c32c[IDX(p)]);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c4d4, data_0217c33c[IDX(p)]);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c4e0, data_0217c34c[IDX(p)]);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c4ec, data_0217c35c[IDX(p)]);
    }
}
}
