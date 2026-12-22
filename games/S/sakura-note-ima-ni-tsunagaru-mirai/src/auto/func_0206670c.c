#include "m2c.h"

void *func_0202f650();                              /* extern */
M2C_UNK func_0202f7d8();              /* extern */
M2C_UNK func_020443e0();              /* extern */
s32 func_020443f4();                  /* extern */
s32 func_02070760();                  /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c0654;
extern M2C_UNK data_021c2890;

void func_0206670c(void *arg0, s32 arg1) {
    void *temp_r4;

    if (func_02070760(&data_021c2890, arg0 + 0x8E0) != 1) {
        return;
    }
    func_0202f7d8(&data_021c0654, M2C_FIELD(arg0, s32 *, 0x8F0));
    temp_r4 = func_0202f650();
    if (func_020443f4(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x8F0)) != 1) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x120) = 1;
        return;
    }
    func_020443e0(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x8F0));
}
