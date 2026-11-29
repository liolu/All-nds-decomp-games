/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_02081f10(s32 *, s32);
s32 func_ov123_0207c0dc(s32, s32, s32);
extern u8 data_ov123_020d54a4[];

s32 func_ov123_02077b54(s32 *p, s32 a1, s32 a2) {
    s32 obj;

    if (p == NULL || *p == 0) {
        return 2;
    }
    obj = *p;
    if (*(s32 *) (obj + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (obj + 0x1d8) == 4) {
        func_ov123_02081f10(p, (s32) data_ov123_020d54a4);
        return 2;
    }
    return func_ov123_0207c0dc((s32) p, a1, a2);
}
