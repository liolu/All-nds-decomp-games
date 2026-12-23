/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047794();                            /* extern */
M2C_UNK func_02048c70();                   /* extern */
M2C_UNK func_02048c80();                   /* extern */
M2C_UNK func_0204b388();                            /* extern */
M2C_UNK func_0204b4b4();                            /* extern */
M2C_UNK func_0204bd4c();                            /* extern */
extern M2C_UNK data_0210a200;
extern M2C_UNK data_0210a210;
extern M2C_UNK data_0210a21c;
extern M2C_UNK func_0204b2c0;
extern M2C_UNK func_0204b2e8;

void func_0204b238(void) {
    if (M2C_FIELD(&data_0210a200, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_0210a200, s32 *, 0xC) = 1;
        func_02047794();
        M2C_FIELD(&data_0210a200, M2C_UNK **, 0x10) = &func_0204b2c0;
        M2C_FIELD(&data_0210a200, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_0210a200, M2C_UNK **, 0x1C) = &func_0204b2e8;
        M2C_FIELD(&data_0210a200, s32 *, 0x20)      = 0;
        func_02048c70(&data_0210a210);
        func_02048c80(&data_0210a21c);
        func_0204b388();
        func_0204bd4c();
        func_0204b4b4();
        M2C_FIELD(&data_0210a200, s8 *, 0)  = -1;
        M2C_FIELD(&data_0210a200, s32 *, 4) = 1;
    }
}
