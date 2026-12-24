/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02003608();
void func_02069974();
s32 func_0200363c();
void func_02003ef0();
void func_02003f50();
M2C_UNK _Z15CleanCacheRangePKvj();   /* extern */

void func_02073dc8(void *arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 != 0) {
        func_02069974(func_02003608(), 0x20, 0x18, 0, 0, 0x20, 0, 0);
    } else {
        func_02069974(func_0200363c(), 0x20, 0x18, 0, 0, 0x20, 0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6034) != 0) {
        _Z15CleanCacheRangePKvj(arg0 + 0x34, 0x6000);
        temp_r0 = arg0 + 0x34;
        if (arg1 != 0) {
            func_02003ef0(temp_r0, 0, 0x6000);
        } else {
            func_02003f50(temp_r0, 0, 0x6000);
        }
        M2C_FIELD(arg0, u8 *, 0x6034) = 0U;
    }
}
