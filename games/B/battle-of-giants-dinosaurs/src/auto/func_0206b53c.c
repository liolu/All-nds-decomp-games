/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0203e2c0();                            /* extern */
M2C_UNK func_02058268();                         /* extern */
M2C_UNK func_0206ff2c();                         /* extern */
extern s32 data_020d1670;

void func_0206b53c(void *arg0) {
    u32 var_r4;

    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_02058268();
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            var_r4 = 0;
            do {
                func_02058268(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (var_r4 * 4)), s32 *, 4));
                var_r4 += 1;
            } while (var_r4 < 3U);
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        func_0206ff2c(data_020d1670);
        func_0203e2c0();
        *(s32 *) 0x04000540 = 1;
    }
}
