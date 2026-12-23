#include "m2c.h"

M2C_UNK func_ov002_020ecc84(); /* extern */

s32 func_ov002_020c097c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x58) = (u8) M2C_FIELD(arg1, u8 *, 0);
    func_ov002_020ecc84(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20), 2, 4, 0);
    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (M2C_FIELD(arg1, u8 *, 1) & ~0x80);
    return 1;
}
