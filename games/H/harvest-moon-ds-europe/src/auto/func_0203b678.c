#include "m2c.h"
void func_0202d6f0(void *, u16, void *, s32, s32, s32, s32);
void func_0203bb98(void *, s32, s32, void *, s32);
s32 func_020997c8(s32);
extern s32 data_0217ce88[];
extern void *data_021c0e20;
void func_0203b678(s8 *p, s32 x, s32 y, s32 k) {
    s32 cnt = 0;
    s32 i;
    s32 v;
    for (i = 0; i < 0x112; i++) {
        if (func_020997c8(i) != 0) {
            cnt++;
        }
    }
    if (k == 0x17) {
        *(s32 *) (p + 0x2FAC) = *(s32 *) (p + 0x2FA4);
        *(s32 *) (p + 0x2FA4) = *(s32 *) (p + 0x2FA4) + 1;
        func_0203bb98(p, x * 8 + 0x28, y * 8 + 8, p + 0x2BE4 + *(s32 *) (p + 0x2FAC) * 0x2C, 0x30);
    }
    if (k != 0x17 && k != 0x14) {
        return;
    }
    if (*(s32 *) (p + 0x2FB8) == cnt) {
        return;
    }
    *(s32 *) (p + 0x2FB8) = cnt;
    if (cnt != 0) {
        v = 0x1C;
    } else {
        v = 0;
    }
    *(s32 *) (p + *(s32 *) (p + 0x2FAC) * 4 + 0x2B94) = v;
    func_0202d6f0(p + 0x2B60, *(u16 *) (p + 0x2B90) + 0x318, p + 0x2588, x + 6, y,
                  data_0217ce88[*(u8 *) ((s8 *) data_021c0e20 + 0x8e60) - 1], cnt);
}
