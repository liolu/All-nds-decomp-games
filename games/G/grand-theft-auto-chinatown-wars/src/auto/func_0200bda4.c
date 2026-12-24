/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020071b0();
void func_02004948();
extern M2C_UNK data_027e0118;

void *func_0200bda4(void *arg0) {
    s32 var_r4;
    s32 var_r6;
    u16 temp_r7;

    temp_r7 = M2C_FIELD(arg0, u16 *, 0);
    var_r6  = 0;
    if ((s32) temp_r7 > 0) {
        var_r4 = 0;
        do {
            func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 4), *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r4));
            func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 0), *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r4));
            var_r6 += 1;
            var_r4 += 0x14;
        } while (var_r6 < (s32) temp_r7);
    }
    func_02004948(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
