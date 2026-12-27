#include "m2c.h"
extern "C" {
void func_0202bfbc(void *, void *, s32, s32, void *, s32);
extern void *data_021c8c5c;
extern s8 data_02184b6c[];
extern s8 data_02184b78[];
extern s8 data_02184b84[];
extern s8 data_02184b90[];
extern s8 data_02184b9c[];
extern const s32 data_021849d8[];
extern const s32 data_021849e8[];
extern const s32 data_021849f8[];
extern const s32 data_02184a08[];
extern const s32 data_02184a18[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xBAA4) - 1;
}
void func_020360d4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184b6c, data_021849d8[IDX(p)]);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184b78, data_021849e8[IDX(p)]);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184b84, data_021849f8[IDX(p)]);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184b90, data_02184a08[IDX(p)]);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02184b9c, data_02184a18[IDX(p)]);
    }
}
}
