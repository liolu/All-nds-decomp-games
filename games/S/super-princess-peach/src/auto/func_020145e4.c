/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02012170(void *);                      /* extern */

void func_020145e4(void *arg0) {
    u8 temp_r2;
    void *temp_r1;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x10);
    if (temp_r2 & 2) {
        M2C_FIELD(arg0, u8 *, 0x10)  = (u8) (temp_r2 & ~2);
        temp_r1                      = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) | 0x80);
        return;
    }
    if (!(temp_r2 & 1)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (temp_r2 & ~1);
    func_02012170(M2C_FIELD(arg0, void **, 0xC));
}
