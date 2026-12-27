#include "m2c.h"
extern "C" {
void func_0202c9b8(void *, void *, s32, s32, void *, s32);
extern void *data_021cba20;
extern s8 data_02187b94[];
extern s8 data_02187ba0[];
extern s8 data_02187bac[];
extern s8 data_02187bb8[];
extern s8 data_02187bc4[];
extern const s32 data_02187988[];
extern const s32 data_02187998[];
extern const s32 data_021879a8[];
extern const s32 data_021879b8[];
extern const s32 data_021879c8[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xbabc) - 1;
}
void func_020374f4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187b94, data_02187988[IDX(p)]);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187ba0, data_02187998[IDX(p)]);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187bac, data_021879a8[IDX(p)]);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187bb8, data_021879b8[IDX(p)]);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187bc4, data_021879c8[IDX(p)]);
    }
}
}
