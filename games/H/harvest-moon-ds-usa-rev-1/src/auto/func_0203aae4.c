#include "m2c.h"
void func_0202ca1c(void *, u16, void *, s32, s32, s32, s32);
void func_0203ac70(void *, s32, s32, void *, s32);
s32 func_020b79c8(s32);
extern s32 data_02188124[];
extern void *data_021cba20;
void func_0203aae4(s8 *p, s32 x, s32 y, s32 k) {
    s32 cnt = 0;
    s32 i;
    for (i = 2; i <= 0x41; i++) {
        if (func_020b79c8(i) != 0) {
            cnt++;
        }
    }
    if (k == 0x17) {
        *(s32 *) (p + 0x2FB4) = *(s32 *) (p + 0x2FA4);
        *(s32 *) (p + 0x2FA4) = *(s32 *) (p + 0x2FA4) + 1;
        func_0203ac70(p, x * 8 + 0x28, y * 8 + 8, p + 0x2BE4 + *(s32 *) (p + 0x2FB4) * 0x2C, 0x2A);
    }
    if ((u32) (k - 0x16) > 1U) {
        return;
    }
    if (*(s32 *) (p + 0x2FC0) == cnt) {
        return;
    }
    *(s32 *) (p + 0x2FC0) = cnt;
    if (func_020b79c8(0x4C) != 0 || func_020b79c8(0x4D) != 0 || func_020b79c8(0x4E) != 0 || func_020b79c8(0x4F) != 0) {
        *(s32 *) (p + *(s32 *) (p + 0x2FB4) * 4 + 0x2B94) = 0x20;
    } else {
        *(s32 *) (p + *(s32 *) (p + 0x2FB4) * 4 + 0x2B94) = 0;
    }
    func_0202ca1c(p + 0x2B60, *(u16 *) (p + 0x2B90) + 0x39C, p + 0x2588, x + 6, y,
                  data_02188124[*(u8 *) ((s8 *) data_021cba20 + 0x8e60) - 1], cnt);
}
