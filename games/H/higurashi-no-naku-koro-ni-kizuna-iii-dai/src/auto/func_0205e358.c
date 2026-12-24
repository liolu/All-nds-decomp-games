#include "m2c.h"

M2C_UNK func_0200ab7c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0210f1f4;

void func_0205e358(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 1) {
        return;
    }
    M2C_FIELD(&data_0210f1f4, s32 *, 0x10) = 0;
    func_0200ab7c(0xC, 0, 0);
}
