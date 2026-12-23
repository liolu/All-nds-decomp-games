/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eeff8();                         /* extern */
M2C_UNK func_020ef008();                    /* extern */
M2C_UNK func_020ef76c();                            /* extern */
M2C_UNK func_020fa148();                            /* extern */
extern M2C_UNK data_021514b4;
extern M2C_UNK data_0216093c;

void func_020f9b30(void) {
    if (M2C_FIELD(&data_021514b4, s32 *, 8) != -1) {
        func_020ef008(M2C_FIELD(&data_021514b4, s32 *, 8), 2);
        func_020eeff8(M2C_FIELD(&data_021514b4, s32 *, 8));
    }
    M2C_FIELD(&data_021514b4, s32 *, 8) = -1;
    func_020fa148();
    if (M2C_FIELD(&data_0216093c, s32 *, 0x28) != 0) {
        func_020ef76c();
        M2C_FIELD(&data_0216093c, s32 *, 0x28) = 0;
        M2C_FIELD(&data_0216093c, s32 *, 0x14) = 0;
        M2C_FIELD(&data_0216093c, s32 *, 0xC)  = 0;
    }
}
