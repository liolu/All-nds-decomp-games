#include "m2c.h"
extern "C" {
void func_0202d68c(void *, void *, s32, s32, void *, s32);
extern void *data_021c0e20;
extern s8 data_0217c868[];
extern s8 data_0217c874[];
extern s8 data_0217c880[];
extern s8 data_0217c88c[];
extern s8 data_0217c898[];
extern const s32 data_0217c65c[];
extern const s32 data_0217c66c[];
extern const s32 data_0217c67c[];
extern const s32 data_0217c68c[];
extern const s32 data_0217c69c[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xbabc) - 1;
}
void func_02038318(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c0e20 + 0x8e60);
    if (k == 2) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c868, data_0217c65c[IDX(p)]);
    } else if (k == 3) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c874, data_0217c66c[IDX(p)]);
    } else if (k == 4) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c880, data_0217c67c[IDX(p)]);
    } else if (k == 5) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c88c, data_0217c68c[IDX(p)]);
    } else if (k == 1) {
        func_0202d68c(p + 0x37F8, p + 0x1DA4, 6, 1, data_0217c898, data_0217c69c[IDX(p)]);
    }
}
}
