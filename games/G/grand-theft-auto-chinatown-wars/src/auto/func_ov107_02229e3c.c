/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov107_0222709c();
s32 func_ov107_02227054();
void func_ov107_022267b0();
s32 func_ov107_02229394();
s32 func_ov107_0222938c();
s32 func_020a74d8();
void func_ov107_02229eb8();
void func_ov107_02229e3c(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454(arg0);
    var_r4 = 0;
    if (func_ov107_0222709c(arg0 + 0x1C) > 0) {
        temp_r6 = arg0 + 0x1C;
        do {
            func_ov107_022267b0(func_ov107_02227054(temp_r6, var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov107_0222709c(temp_r6));
    }
    var_r4_2 = 0;
    if (func_ov107_02229394(arg0 + 0x1E4) > 0) {
        do {
            if (func_020a74d8(func_ov107_0222938c(arg0 + 0x1E4, var_r4_2)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov107_0222938c(arg0 + 0x1E4, var_r4_2);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov107_02229394(arg0 + 0x1E4));
    }
    func_ov107_02229eb8(arg0 + 0x204);
}
