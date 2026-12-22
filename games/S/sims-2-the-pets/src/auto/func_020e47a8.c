/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020e8bf0();            /* extern */
M2C_UNK func_020e8c74();   /* extern */
extern M2C_UNK data_0214c320;

void func_020e47a8(void *arg0) {
    void *var_r1;

    var_r1 = func_020e8bf0(&data_0214c320, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020e8bf0(&data_0214c320);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_020e8c74(&data_0214c320, var_r1, arg0);
}
