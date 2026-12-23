/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_0200bf28();                         /* extern */
M2C_UNK func_02018178();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_020ff6c8();                         /* extern */

void func_0213dea0(void **arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_0200bf28(temp_r4 + 0x90);
        func_0203ffcc(temp_r4 + 0x7C);
        func_02018178(temp_r4 + 0x64);
        func_020ff6c8(temp_r4 + 0xC);
        var_r1 = M2C_FIELD(temp_r4, void ***, 4);
        if (var_r1 != NULL) {
            var_r2  = *var_r1;
            temp_r0 = temp_r4 + 4;
            if (var_r2 != temp_r0) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0);
            }
            *var_r1 = M2C_FIELD(temp_r4, void **, 8);
        }
        func_02009958(temp_r4);
    }
}
