#include "m2c.h"

s32 func_020095d0();              /* extern */
s32 func_020095e8();              /* extern */
M2C_UNK func_0206b2a0();                      /* extern */
M2C_UNK func_0206b798();                      /* extern */
M2C_UNK func_0206b998();                      /* extern */
M2C_UNK func_0206ba64();                      /* extern */
M2C_UNK func_0206bb38();                      /* extern */
M2C_UNK func_0206bc9c();                      /* extern */
extern M2C_UNK data_02100d20;

void func_0206b1d4(void *arg0) {
    s16 temp_r0;

    if ((func_020095d0(&data_02100d20, 4) != 0) && (func_020095d0(&data_02100d20, 5) != 0) &&
        (func_020095e8(&data_02100d20, 9) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, s16 *, 0x22) ^ 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x22) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x14);
    switch (temp_r0) {
        case 0:
            func_0206b2a0(arg0);
            return;
        case 1:
            func_0206b798(arg0);
            return;
        case 2:
            func_0206b998(arg0);
            return;
        case 3:
            func_0206ba64(arg0);
            return;
        case 4:
            func_0206bb38(arg0);
            return;
        case 5:
            func_0206bc9c(arg0);
            return;
    }
}
