/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov076_02223990();                   /* extern */
M2C_UNK func_ov076_02223b24();              /* extern */
s32 func_ov076_02223b2c();                       /* extern */
M2C_UNK func_ov076_02223b30();              /* extern */
s32 func_ov076_02223d2c();                          /* extern */
s32 func_ov076_02223d38();                  /* extern */
s32 func_ov076_02223d40();                       /* extern */
M2C_UNK func_ov076_0222590c();              /* extern */

void func_ov076_02223a8c(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    if (arg1 != 0) {
        func_ov076_02223990(arg0 + 0x5FC);
        var_r4 = 0;
        if (func_ov076_02223b2c(arg0 + 0x248) > 0) {
            do {
                func_ov076_02223b24(arg0 + 0x248, var_r4);
                func_ov076_02223990();
                var_r4 += 1;
            } while (var_r4 < func_ov076_02223b2c(arg0 + 0x248));
        }
        func_ov076_02223b30(arg0 + 0x64C, 1);
        var_r4_2 = 0;
        if (func_ov076_02223d40(arg0 + 0x338) > 0) {
            do {
                func_ov076_02223d38(arg0 + 0x338, var_r4_2);
                if (func_ov076_02223d2c() != 0) {
                    func_ov076_02223b30(func_ov076_02223d38(arg0 + 0x338, var_r4_2), 1);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < func_ov076_02223d40(arg0 + 0x338));
        }
    }
    func_ov076_0222590c(arg0, 0);
}
