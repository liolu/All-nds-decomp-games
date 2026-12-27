#include "m2c.h"

M2C_UNK func_020109e8();                            /* extern */
s32 func_02012454();              /* extern */
extern M2C_UNK data_02115244;
extern M2C_UNK data_02115334;

void func_02056f4c(void) {
    func_020109e8();
    M2C_FIELD(&data_02115244, s32 *, 0x18) = func_02012454(&data_02115334, 0x50000);
    M2C_FIELD(&data_02115244, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02115244, s32 *, 0xC)  = 0;
}
