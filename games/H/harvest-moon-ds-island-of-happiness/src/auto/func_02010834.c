#include "m2c.h"

M2C_UNK func_02010998();                            /* extern */
extern M2C_UNK *data_020ce93c;
extern M2C_UNK *data_020ce940;
extern M2C_UNK data_020e519c;
extern M2C_UNK func_02010888;
extern M2C_UNK func_02010954;

void func_02010834(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020e519c, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020e519c, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_020e519c, s32 *, 0x10) = arg2;
    func_02010998();
    if (arg3 == 0) {
        return;
    }
    data_020ce93c = &func_02010888;
    data_020ce940 = &func_02010954;
}
