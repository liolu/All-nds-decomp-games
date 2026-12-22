#include "m2c.h"

M2C_UNK func_020427f8();                     /* extern */
M2C_UNK func_02042e74();                            /* extern */
M2C_UNK func_02043480();                          /* extern */
M2C_UNK func_020657f8();        /* extern */
extern M2C_UNK data_020ffc58;

void func_02045264(void) {
    func_02042e74();
    func_020427f8(2);
    func_02043480(M2C_FIELD(&data_020ffc58, u8 *, 0x61));
    func_020657f8(M2C_FIELD(&data_020ffc58, u8 *, 0xB35), 8, 1);
}
