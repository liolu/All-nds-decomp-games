#include "m2c.h"

M2C_UNK func_0203c28c();                   /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0204453c();                            /* extern */
extern M2C_UNK data_02115108;
extern M2C_UNK data_02115154;

void func_020445ac(void) {
    func_0203c28c(&data_02115154);
    func_0203c8a4(M2C_FIELD(&data_02115108, s32 *, 0xC));
    func_0204453c();
}
