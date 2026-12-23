/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02085424();         /* extern */
extern M2C_UNK data_020ce0c4;
extern M2C_UNK data_020ce360;

void func_020813e0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_020ce360, s32 *, 0x10) != -1) {
        func_02085424(&data_020ce0c4, arg0, arg1);
    }
}
