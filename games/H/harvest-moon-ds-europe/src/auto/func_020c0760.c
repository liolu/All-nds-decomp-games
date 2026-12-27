#include "m2c.h"

M2C_UNK func_0213187c();                            /* extern */
s32 func_0213358c(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_021c6728;
extern M2C_UNK data_021c6814;

void func_020c0760(void) {
    func_0213187c();
    M2C_FIELD(&data_021c6728, s32 *, 0x18) = func_0213358c(&data_021c6814, 0xF0000);
    M2C_FIELD(&data_021c6728, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021c6728, s32 *, 0xc)  = 0;
}
