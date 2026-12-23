/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                                /* extern */
M2C_UNK func_02027a28();                 /* extern */
extern void *data_020bff28;

void func_02027c20(void) {
    func_02027a28(data_020bff28, func_02008f78());
    M2C_FIELD((data_020bff28 + (M2C_FIELD(data_020bff28, s32 *, 8) << 5)), s32 *, 0x54) = 2;
    M2C_FIELD(data_020bff28, s32 *, 8) = (s32) (M2C_FIELD(data_020bff28, s32 *, 8) + 1);
}
