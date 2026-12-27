#include "m2c.h"

M2C_UNK func_02029180();                            /* extern */
extern s32 data_020ec858;

s32 func_02029324(s32 arg0) {
    data_020ec858 = 0;
    func_02029180();
    return arg0;
}
