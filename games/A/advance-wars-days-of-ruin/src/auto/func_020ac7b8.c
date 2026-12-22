#include "m2c.h"

M2C_UNK func_020ac144();             /* extern */

void func_020ac7b8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    func_020ac144(M2C_FIELD(arg0, u8 *, 0x3C), 1, (u8) M2C_FIELD(arg0, s32 *, 0x34));
}
