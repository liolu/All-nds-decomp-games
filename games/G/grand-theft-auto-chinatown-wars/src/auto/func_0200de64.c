/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();               /* extern */
M2C_UNK func_020047ec();                  /* extern */
M2C_UNK func_0200d29c();                 /* extern */
M2C_UNK func_0200deb4();                  /* extern */
extern M2C_UNK data_021726e0;

void func_0200de64(u16 *arg0) {
    u16 temp_r7;
    u16 var_r4;
    void *temp_r5;

    var_r4 = *arg0;
    if ((var_r4 != 0xFFFF) && (var_r4 != 0xFFFF)) {
        do {
            temp_r5 = *func_01ff95a0(&data_021726e0, var_r4);
            temp_r7 = M2C_FIELD(temp_r5, u16 *, 4);
            func_0200d29c(temp_r5, var_r4);
            if (M2C_FIELD(temp_r5, u16 *, 8) == 5) {
                func_020047ec(arg0, var_r4);
                if (M2C_FIELD(temp_r5, u16 *, 0xA) == 0) {
                    func_0200deb4(arg0, var_r4);
                }
            }
            var_r4 = temp_r7;
        } while (temp_r7 != 0xFFFF);
    }
}
