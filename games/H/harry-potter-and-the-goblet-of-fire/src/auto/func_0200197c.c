/* compiler: 1.2/b56 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020018c4();                            /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
extern M2C_UNK data_020e8d14;

void func_0200197c(u16 *arg0) {
    s32 temp_r4;
    u16 temp_r1;
    void *var_r0;

    temp_r4 = func_02002bec();
    temp_r1 = *arg0;
    if (temp_r1 != 0) {
        var_r0 = M2C_FIELD(&data_020e8d14, void **, 0xC);
        if (var_r0 != NULL) {
            do {
                if (temp_r1 & (1 << M2C_FIELD(var_r0, s32 *, 0x6C))) {
                    M2C_FIELD(var_r0, s32 *, 0x64) = 1;
                }
                var_r0 = M2C_FIELD(var_r0, void **, 0x68);
            } while (var_r0 != NULL);
        }
        *arg0 = 0;
        func_020018c4();
    }
    func_02002c00(temp_r4);
}
