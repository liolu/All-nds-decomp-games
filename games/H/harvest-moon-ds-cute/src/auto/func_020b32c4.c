#include "m2c.h"

M2C_UNK func_02125744();                            /* extern */
s32 func_021270b4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_021d52b4;
extern M2C_UNK data_021d53a0;

void func_020b32c4(void) {
    func_02125744();
    M2C_FIELD(&data_021d52b4, s32 *, 0x18) = func_021270b4(&data_021d53a0, 0xF0000);
    M2C_FIELD(&data_021d52b4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021d52b4, s32 *, 0xc)  = 0;
}
