/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201effc();                            /* extern */
M2C_UNK func_0210f69c();                            /* extern */
M2C_UNK func_0210fd74();                            /* extern */
M2C_UNK func_02115d8c();                            /* extern */
M2C_UNK func_02119978();                   /* extern */
M2C_UNK func_02119988();                   /* extern */
extern M2C_UNK data_0215af40;
extern M2C_UNK data_0215af50;
extern M2C_UNK data_0215af5c;
extern M2C_UNK func_0201ee14;
extern M2C_UNK func_0201ee3c;

void func_0201ed8c(void) {
    if (M2C_FIELD(&data_0215af40, s32 *, 4) == 0) {
        M2C_FIELD(&data_0215af40, s32 *, 4) = 1;
        func_02115d8c();
        M2C_FIELD(&data_0215af40, M2C_UNK **, 0x1C) = &func_0201ee14;
        M2C_FIELD(&data_0215af40, s32 *, 0x20)      = 0;
        M2C_FIELD(&data_0215af40, M2C_UNK **, 0x10) = &func_0201ee3c;
        M2C_FIELD(&data_0215af40, s32 *, 0x14)      = 0;
        func_02119978(&data_0215af5c);
        func_02119988(&data_0215af50);
        func_0210f69c();
        func_0210fd74();
        func_0201effc();
        M2C_FIELD(&data_0215af40, s8 *, 0)    = -1;
        M2C_FIELD(&data_0215af40, s32 *, 0xC) = 1;
    }
}
