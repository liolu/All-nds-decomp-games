/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a118();                         /* extern */
s32 func_0207af58();                  /* extern */
M2C_UNK func_0208d994();                            /* extern */
M2C_UNK func_0208e298();                            /* extern */
M2C_UNK func_0208fd68();                     /* extern */
M2C_UNK func_020a6d28();                         /* extern */
extern M2C_UNK data_0214114e;
extern s32 data_021474f8;

void func_0208ce20(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;

    temp_r0 = func_0207af58(&data_0214114e, data_021474f8);
    if (temp_r0 < -0x14) {
        var_r4 = 0x11D;
    } else if (temp_r0 >= 0x32) {
        var_r4 = 0x113;
    } else {
        var_r4 = 0x118;
    }
    temp_r4 = var_r4 + func_0207a118(4);
    func_0208fd68(1);
    func_020a6d28(temp_r4);
    func_0208d994();
    func_0208e298();
}
