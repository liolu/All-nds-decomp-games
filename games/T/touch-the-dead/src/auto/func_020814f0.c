/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020813ac();                         /* extern */
s32 func_02081440();                                /* extern */
s32 func_020925a4();                             /* extern */
extern M2C_UNK data_020ce280;

void func_020814f0(void) {
    if ((func_020925a4(M2C_FIELD(&data_020ce280, u16 *, 0x32)) != 0) || (func_020813ac(3), (func_02081440() != 1))) {
        func_020813ac(7);
    }
}
