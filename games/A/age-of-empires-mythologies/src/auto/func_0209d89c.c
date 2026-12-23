/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013d4c();               /* extern */
s32 *func_02020850();         /* extern */
s32 func_0209d7c0();                     /* extern */
extern M2C_UNK data_021337dc;

void func_0209d89c(void *arg0) {
    s32 var_r4;
    void *temp_r6;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x18) + 1;
    if (var_r4 >= (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        var_r4 = 0;
    }
    if (func_0209d7c0(arg0, var_r4) == 0) {
        temp_r6 = arg0 + 0x2C;
    loop_4:
        if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
            func_02013d4c(*func_02020850(temp_r6, &data_021337dc, var_r4), 1, 0);
        }
        var_r4 += 1;
        if (var_r4 >= (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
            var_r4 = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
            func_02013d4c(*func_02020850(temp_r6, &data_021337dc, var_r4), 0, 0);
        }
        if (var_r4 != M2C_FIELD(arg0, s32 *, 0x18)) {
            if (func_0209d7c0(arg0, var_r4) != 0) {
                goto block_12;
            }
            goto loop_4;
        }
    } else {
    block_12:
        M2C_FIELD(arg0, s32 *, 0x18) = var_r4;
    }
}
