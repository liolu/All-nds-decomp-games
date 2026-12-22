#include "m2c.h"

M2C_UNK func_0200bc5c();                            /* extern */
M2C_UNK func_020814e4();                   /* extern */
M2C_UNK func_02081528();                            /* extern */
M2C_UNK func_02081590();                /* extern */
s32 func_02098034();                                /* extern */
s32 func_020e3218();                       /* extern */
extern M2C_UNK data_02103274;
extern M2C_UNK data_02103280;

void func_02098d08(s32 arg0, M2C_UNK arg1) {
    if (func_02098034() == 0) {
        return;
    }
    func_0200bc5c();
    func_020814e4(&data_02103274);
    func_02081590(func_020e3218(&data_02103280), arg1);
    func_02081528();
}
