#include "m2c.h"

M2C_UNK func_02086c04();                   /* extern */
M2C_UNK func_02086c30();                     /* extern */
M2C_UNK func_02087968();                         /* extern */
extern M2C_UNK func_02093a3c;

void func_02087a00(void *arg0) {
    s16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x14);
    func_02086c30(1);
    func_02086c04(&func_02093a3c);
    func_02087968(temp_r4);
    func_02086c04();
}
