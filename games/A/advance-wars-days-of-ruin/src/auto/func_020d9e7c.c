#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_0208fe30();                         /* extern */
extern M2C_UNK data_02168f7c;

void func_020d9e7c(void *arg0) {
    s32 temp_r2;
    u16 temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    temp_r3 = M2C_FIELD(temp_r4, u16 *, 0x48);
    if (temp_r3 & 0x20) {
        return;
    }
    temp_r2 = temp_r3 & 2;
    if (temp_r2 != 0) {
        return;
    }
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_02168f7c + (M2C_FIELD(arg0, u8 *, 0) * 4))) < 0) {
        return;
    }
    if (temp_r2 != 0) {
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0x48) = (u16) (temp_r3 & ~1);
    M2C_FIELD(temp_r4, u16 *, 0x48) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x48) | 2);
    func_0208fe30(0x1000D);
    func_01ffa6fc(temp_r4);
}
