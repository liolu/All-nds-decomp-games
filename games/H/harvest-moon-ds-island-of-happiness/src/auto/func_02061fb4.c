#include "m2c.h"

M2C_UNK func_02045814();                            /* extern */
extern M2C_UNK data_02107b24;

void func_02061fb4(void) {
    if (M2C_FIELD(&data_02107b24, s32 *, 0x9C) == 0) {
        return;
    }
    func_02045814();
}
