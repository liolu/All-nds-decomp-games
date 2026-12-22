#include "m2c.h"

M2C_UNK func_02006388();                /* extern */
M2C_UNK func_02007dd0();                            /* extern */
extern M2C_UNK data_020f6be4;

void func_02006368(void) {
    func_02007dd0();
    func_02006388(M2C_FIELD(&data_020f6be4, s32 *, 0x28), 0);
}
