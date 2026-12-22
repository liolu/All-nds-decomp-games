#include "m2c.h"

s32 func_0206c0cc();                                /* extern */
M2C_UNK func_0206c0d4();                /* extern */
extern M2C_UNK data_022b836c;

void func_020024fc(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_022b836c, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = func_0206c0cc();
    func_0206c0d4(M2C_FIELD(arg0, s32 *, 0), arg1);
}
