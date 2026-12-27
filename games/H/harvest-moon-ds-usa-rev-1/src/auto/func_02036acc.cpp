#include "m2c.h"
extern "C" {
void func_0202c9b8(void *, void *, s32, s32, void *, s32);
extern void *data_021cba20;
extern s8 data_021877e8[];
extern s8 data_021877f4[];
extern s8 data_02187800[];
extern s8 data_0218780c[];
extern s8 data_02187818[];
extern const s32 data_02187654[];
extern const s32 data_02187664[];
extern const s32 data_02187674[];
extern const s32 data_02187684[];
extern const s32 data_02187694[];
static inline s32 IDX(s8 *p) {
    return *(s32 *) (p + 0xbabc) - 1;
}
void func_02036acc(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021cba20 + 0x8e60);
    if (k == 2) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021877e8, data_02187654[IDX(p)]);
    } else if (k == 3) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_021877f4, data_02187664[IDX(p)]);
    } else if (k == 4) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187800, data_02187674[IDX(p)]);
    } else if (k == 5) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_0218780c, data_02187684[IDX(p)]);
    } else if (k == 1) {
        func_0202c9b8(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187818, data_02187694[IDX(p)]);
    }
}
}
