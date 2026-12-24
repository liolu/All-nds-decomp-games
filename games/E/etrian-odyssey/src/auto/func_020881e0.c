#include "m2c.h"

M2C_UNK func_02086c04();                   /* extern */
M2C_UNK func_02086c30();                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
M2C_UNK func_02087968();                         /* extern */
extern M2C_UNK func_02089f44;

void func_020881e0(void *arg0) {
    M2C_UNK *temp_r4;

    temp_r4 = func_02086c84();
    func_02086c30(2);
    func_02086c04(&func_02089f44);
    func_02087968(M2C_FIELD(arg0, s16 *, 0x14));
    func_02086c04();
    func_02086c04(temp_r4);
}
