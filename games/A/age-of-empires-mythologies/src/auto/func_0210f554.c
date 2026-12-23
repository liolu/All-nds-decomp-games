/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f69c();                            /* extern */
M2C_UNK func_0210f7b8();                            /* extern */
M2C_UNK func_0210fd74();                            /* extern */
M2C_UNK func_02115d8c();                            /* extern */
M2C_UNK func_02119978();                   /* extern */
M2C_UNK func_02119988();                   /* extern */
extern M2C_UNK data_02163340;
extern M2C_UNK data_02163350;
extern M2C_UNK data_0216335c;
extern M2C_UNK func_0210f5d4;
extern M2C_UNK func_0210f5fc;

void func_0210f554(void) {
    if (M2C_FIELD(&data_02163340, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_02163340, s32 *, 0xC) = 1;
        func_02115d8c();
        M2C_FIELD(&data_02163340, M2C_UNK **, 0x10) = &func_0210f5d4;
        M2C_FIELD(&data_02163340, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_02163340, M2C_UNK **, 0x1C) = &func_0210f5fc;
        M2C_FIELD(&data_02163340, s32 *, 0x20)      = 0;
        func_02119978(&data_02163350);
        func_02119988(&data_0216335c);
        func_0210f69c();
        func_0210fd74();
        func_0210f7b8();
        M2C_FIELD(&data_02163340, s8 *, 0)  = -1;
        M2C_FIELD(&data_02163340, s32 *, 4) = 1;
    }
}
