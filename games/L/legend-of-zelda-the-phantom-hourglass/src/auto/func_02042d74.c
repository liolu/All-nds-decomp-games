#include "m2c.h"

M2C_UNK func_02042dc0();                     /* extern */
M2C_UNK func_0204f4b8();                            /* extern */
extern M2C_UNK data_02076858;

void func_02042d74(M2C_UNK arg0) {
    if (M2C_FIELD(&data_02076858, s32 *, 0xC) == 0) {
        func_0204f4b8();
        if (M2C_FIELD(&data_02076858, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02076858, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02076858, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02042dc0(arg0);
}
