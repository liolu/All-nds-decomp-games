/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02085ac4();          /* extern */
s32 func_02085ad4();                   /* extern */
extern M2C_UNK data_02105278;

void func_02057884(s32 arg0, u8 *arg1) {
    func_02085ac4(&data_02105278, *arg1, func_02085ad4(&data_02105278, *arg1) + 1);
}
