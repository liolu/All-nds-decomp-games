#include "m2c.h"
extern "C" {
void func_0202bfbc(void *, void *, s32, s32, void *, s32);
extern void *data_021c8c5c;
extern s8 data_02184f18[];
extern s8 data_02184f24[];
extern s8 data_02184f30[];
extern s8 data_02184f3c[];
extern s8 data_02184f48[];
extern const s32 data_02184d0c[];
extern const s32 data_02184d1c[];
extern const s32 data_02184d2c[];
extern const s32 data_02184d3c[];
extern const s32 data_02184d4c[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xBAA4) - 1;
}
void func_02036afc(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184f18, data_02184d0c[IDX(p)]);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184f24, data_02184d1c[IDX(p)]);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184f30, data_02184d2c[IDX(p)]);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184f3c, data_02184d3c[IDX(p)]);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184f48, data_02184d4c[IDX(p)]);
    }
}
}
