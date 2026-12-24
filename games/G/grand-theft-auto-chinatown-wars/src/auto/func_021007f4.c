/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212a458();                         /* extern */
M2C_UNK func_02136e14();            /* extern */
extern M2C_UNK data_021f209c;

void func_021007f4(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(&data_021f209c, void **, 4) == NULL) {
        func_02136e14(arg0, 0, 0x64);
        M2C_FIELD(arg0, s16 *, 8)             = arg1;
        M2C_FIELD(arg0, s16 *, 0xA)           = 1;
        M2C_FIELD(arg0, s16 *, 4)             = 1;
        M2C_FIELD(arg0, s16 *, 6)             = 0;
        M2C_FIELD(arg0, s8 *, 0xC)            = 0;
        M2C_FIELD(arg0, s32 *, 0x10)          = 0;
        M2C_FIELD(&data_021f209c, void **, 4) = arg0;
        func_0212a458(arg3);
    }
}
