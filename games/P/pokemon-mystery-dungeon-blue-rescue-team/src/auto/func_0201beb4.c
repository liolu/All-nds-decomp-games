/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201b468();                    /* extern */
s32 func_0201b614();                                /* extern */
M2C_UNK func_02076f80();                   /* extern */
M2C_UNK func_02076ff0();                   /* extern */
s32 func_0208625c();                    /* extern */
extern M2C_UNK data_02109e9c;
extern M2C_UNK data_02109eb4;

void func_0201beb4(u16 arg0, M2C_UNK arg1) {
    if ((func_0201b614() != 0) && (arg0 != 0x3E7) && (arg0 != M2C_FIELD(&data_02109eb4, u16 *, 0))) {
        func_02076ff0(&data_02109e9c);
        M2C_FIELD(&data_02109eb4, s8 *, 0x11) = 0;
        switch (M2C_FIELD(&data_02109eb4, s32 *, 0x14)) { /* irregular */
            case 0:
            case 1:
                M2C_FIELD(&data_02109eb4, u16 *, 0)    = arg0;
                M2C_FIELD(&data_02109eb4, s32 *, 8)    = 0;
                M2C_FIELD(&data_02109eb4, s32 *, 0xC)  = func_0208625c(0x10000, arg1);
                M2C_FIELD(&data_02109eb4, s32 *, 0x14) = 1;
                M2C_FIELD(&data_02109eb4, s8 *, 0x10)  = 1;
                func_0201b468(arg0, func_0208625c(M2C_FIELD(&data_02109eb4, s32 *, 8), 0x100));
                break;
            case 2:
                M2C_FIELD(&data_02109eb4, u16 *, 0)   = arg0;
                M2C_FIELD(&data_02109eb4, s32 *, 8)   = 0x10000;
                M2C_FIELD(&data_02109eb4, s32 *, 0xC) = 0;
                M2C_FIELD(&data_02109eb4, s8 *, 0x10) = 1;
                break;
        }
        func_02076f80(&data_02109e9c);
    }
}
