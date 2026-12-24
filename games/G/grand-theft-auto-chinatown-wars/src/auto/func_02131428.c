/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131518();                            /* extern */
M2C_UNK func_02131634();                            /* extern */
M2C_UNK func_02131bf0();                            /* extern */
M2C_UNK func_021373ac();                            /* extern */
M2C_UNK func_0213b37c();                   /* extern */
M2C_UNK func_0213b38c();                   /* extern */
extern M2C_UNK data_021f53e0;
extern M2C_UNK data_021f53f0;
extern M2C_UNK data_021f53fc;
extern M2C_UNK func_021314a8;
extern M2C_UNK func_021314d0;

void func_02131428(void) {
    if (M2C_FIELD(&data_021f53e0, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_021f53e0, s32 *, 0xC) = 1;
        func_021373ac();
        M2C_FIELD(&data_021f53e0, M2C_UNK **, 0x10) = &func_021314a8;
        M2C_FIELD(&data_021f53e0, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_021f53e0, M2C_UNK **, 0x1C) = &func_021314d0;
        M2C_FIELD(&data_021f53e0, s32 *, 0x20)      = 0;
        func_0213b37c(&data_021f53f0);
        func_0213b38c(&data_021f53fc);
        func_02131518();
        func_02131bf0();
        func_02131634();
        M2C_FIELD(&data_021f53e0, s8 *, 0)  = -1;
        M2C_FIELD(&data_021f53e0, s32 *, 4) = 1;
    }
}
