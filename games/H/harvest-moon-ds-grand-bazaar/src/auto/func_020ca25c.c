#include "m2c.h"

M2C_UNK func_020ca274();                            /* extern */
extern M2C_UNK data_0227bd00;

void func_020ca25c(s32 arg0) {
    M2C_FIELD(&data_0227bd00, s32 *, 0x10) = arg0;
    func_020ca274();
}
