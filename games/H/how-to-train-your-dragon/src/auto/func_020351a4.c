/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020305c4();   /* extern */
void *func_02030638();                /* extern */
extern M2C_UNK data_021089d4;

void func_020351a4(void *arg0) {
    void *var_r1;

    var_r1 = func_02030638(&data_021089d4, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_02030638(&data_021089d4);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_020305c4(&data_021089d4, var_r1, arg0);
}
