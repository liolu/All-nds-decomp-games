#include "m2c.h"

M2C_UNK func_02086c04();                   /* extern */
M2C_UNK func_02086c30();                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
M2C_UNK func_02087968();                         /* extern */
extern M2C_UNK func_020939fc;

void func_020879c4(void *arg0) {
    M2C_UNK *temp_r4;
    s16 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s16 *, 0x14);
    temp_r4 = func_02086c84();
    func_02086c30(2);
    func_02086c04(&func_020939fc);
    func_02087968(temp_r5);
    func_02086c04();
    func_02086c04(temp_r4);
}
