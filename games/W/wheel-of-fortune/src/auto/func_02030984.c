/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a11c();   /* extern */
void *func_0202a190();                /* extern */
extern M2C_UNK data_020f075c;

void func_02030984(void *arg0) {
    void *var_r1;

    var_r1 = func_0202a190(&data_020f075c, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_0202a190(&data_020f075c);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0202a11c(&data_020f075c, var_r1, arg0);
}
