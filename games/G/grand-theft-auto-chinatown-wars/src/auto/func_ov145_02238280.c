/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_0205b9b0();           /* extern */
void *func_ov145_02238718(); /* extern */
extern M2C_UNK func_ov145_02236170;

void func_ov145_02238280(void *arg0) {
    s32 temp_r6;
    u32 var_r4;
    void *temp_r0;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD((arg0 + var_r4), u8 *, 0x498) != 0) {
            temp_r6 = M2C_FIELD(var_r5, s32 *, 0x478);
            temp_r0 =
                func_ov145_02238718(arg0, M2C_FIELD(arg0, s32 *, 0xAC), func_02004b54(func_02004b6c(), temp_r6), 0, temp_r6);
            if (temp_r0 != NULL) {
                func_0205b9b0(temp_r0, &func_ov145_02236170);
                M2C_FIELD(temp_r0, u32 *, 0x84) = var_r4;
            }
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 8U);
}
