/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020830();                      /* extern */

void func_020207fc(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x1DA0) != 0) {
        var_r1  = M2C_FIELD(arg0, void **, 0x1D88);
        temp_r4 = arg0 + 0x1D88;
        if (var_r1 != temp_r4) {
            do {
                temp_r5 = M2C_FIELD(var_r1, void **, 0);
                if (M2C_FIELD(var_r1, u8 *, 8) != 0) {
                    func_02020830(var_r1);
                }
                var_r1 = temp_r5;
            } while (temp_r5 != temp_r4);
        }
    }
}
