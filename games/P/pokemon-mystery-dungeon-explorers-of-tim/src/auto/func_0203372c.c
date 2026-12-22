#include "m2c.h"

M2C_UNK func_02020190();                          /* extern */
M2C_UNK func_0203022c();            /* extern */
extern M2C_UNK data_020a8598;

void func_0203372c(void) {
    func_02020190(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    func_0203022c(4, 0);
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 0xF;
}
