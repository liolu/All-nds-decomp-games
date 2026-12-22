/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c3a90();                            /* extern */
extern M2C_UNK *data_021017c8;
extern M2C_UNK *data_021017cc;
extern M2C_UNK data_02112b84;
extern M2C_UNK func_020c3980;
extern M2C_UNK func_020c3a4c;

void func_020c392c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_02112b84, s32 *, 8)    = arg0;
    M2C_FIELD(&data_02112b84, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_02112b84, s32 *, 0x10) = arg2;
    func_020c3a90();
    if (arg3 == 0) {
        return;
    }
    data_021017c8 = &func_020c3980;
    data_021017cc = &func_020c3a4c;
}
