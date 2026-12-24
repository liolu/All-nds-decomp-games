#include "m2c.h"

M2C_UNK func_02080cf0();                         /* extern */
M2C_UNK func_02080d24();                            /* extern */
M2C_UNK func_02083e34();                            /* extern */
extern s32 data_02109274;
extern M2C_UNK data_0210f388;

void func_0202bec8(void) {
    func_02080cf0(data_02109274);
    func_02083e34();
    func_02080d24();
    M2C_FIELD(&data_0210f388, u8 *, 2) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 2) + 1);
}
