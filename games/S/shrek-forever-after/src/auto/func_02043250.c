/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ccc0();   /* extern */
void *func_0203cd34();                /* extern */
extern M2C_UNK data_02145d7c;

void func_02043250(void *arg0) {
    void *var_r1;

    var_r1 = func_0203cd34(&data_02145d7c, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_0203cd34(&data_02145d7c);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0203ccc0(&data_02145d7c, var_r1, arg0);
}
