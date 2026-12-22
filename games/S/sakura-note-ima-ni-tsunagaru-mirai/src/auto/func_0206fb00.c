#include "m2c.h"

void *func_0202f650();                              /* extern */
M2C_UNK func_0202f7d8();                   /* extern */
M2C_UNK func_020443e0();          /* extern */
s32 func_020443f4();              /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c0654;

void func_0206fb00(s32 arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;

    func_0202f7d8(&data_021c0654);
    temp_r4 = func_0202f650();
    if (func_020443f4(&data_021c0648, arg1) != 1) {
        return;
    }
    if (arg2 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x120) = 1;
        return;
    }
    func_020443e0(&data_021c0648, arg1);
}
