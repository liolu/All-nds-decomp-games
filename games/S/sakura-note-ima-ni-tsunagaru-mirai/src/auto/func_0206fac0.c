#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                     /* extern */
M2C_UNK func_020443e0();          /* extern */
s32 func_020443f4();              /* extern */
extern M2C_UNK data_021c0648;

void func_0206fac0(M2C_UNK arg0, M2C_UNK arg1) {
    func_0200dc40();
    if (func_020443f4(&data_021c0648, arg1) == 1) {
        func_020443e0(&data_021c0648, arg1);
    }
    func_0200dcc4(arg0);
}
