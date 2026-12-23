/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201eef0();   /* extern */
void *func_0201ef64();                /* extern */
extern M2C_UNK data_02069d0c;

void func_0202be14(void *arg0) {
    void *var_r1;

    var_r1 = func_0201ef64(&data_02069d0c, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0201ef64(&data_02069d0c);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0201eef0(&data_02069d0c, var_r1, arg0);
}
