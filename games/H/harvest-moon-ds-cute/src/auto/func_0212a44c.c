#include "m2c.h"

M2C_UNK func_02129e08();                            /* extern */
extern u16 data_022d0784;

void func_0212a44c(s32 arg0) {
    data_022d0784 |= arg0;
    func_02129e08(arg0);
}
