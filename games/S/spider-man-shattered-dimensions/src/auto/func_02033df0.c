/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d6f4();   /* extern */
void *func_0202d768();                /* extern */
extern M2C_UNK data_021621dc;

void func_02033df0(void *arg0) {
    void *var_r1;

    var_r1 = func_0202d768(&data_021621dc, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_0202d768(&data_021621dc);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0202d6f4(&data_021621dc, var_r1, arg0);
}
