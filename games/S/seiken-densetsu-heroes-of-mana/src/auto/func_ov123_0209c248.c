/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *func_ov123_020990d8(void);
void func_02010e98(void *src, void *dst, u32 size);

void func_ov123_0209c248(s32 arg0, s32 *arg1) {
    u32 n = (u32) (*arg1 + 2);
    u8 *dst;

    if (n > 2) {
        dst = func_ov123_020990d8() + 0x350;
        func_02010e98(arg1 + 1, dst, (n - 2) * 4);
    }
    *(s32 *) (func_ov123_020990d8() + 0x348) = (s32) (n - 1);
    *(s32 *) (func_ov123_020990d8() + 0x34C) = arg0;
}
