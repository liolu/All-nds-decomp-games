/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_02024948();                      /* extern */
M2C_UNK func_02024de8();                         /* extern */
M2C_UNK func_02032c94();                         /* extern */

void *func_020241f0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r5 != 0) {
        func_02032c94(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r5_2 != 0) {
        func_02024de8(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_02024948(arg0 + 0x2C);
    var_r1 = M2C_FIELD(arg0, void ***, 0x14);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x14;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x18);
    }
    func_02021ad4(arg0);
    return arg0;
}
