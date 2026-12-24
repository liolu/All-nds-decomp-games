/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b29a8();         /* extern */
s32 func_020b2acc();                       /* extern */
s32 func_020c12ec();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov000_0220af90(void) {
    if ((func_020b2acc(&data_021ebff0) != 0) && (func_020c12ec(&data_021ebfe9) == 0)) {
        func_020b29a8(&data_021ebff0, -1, 0);
    }
}
