/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201aaa4();                    /* extern */
M2C_UNK func_0201ac74();                  /* extern */
extern void *data_020c4224;

void func_02058df8(s32 arg0, s32 arg1) {
    s32 sp0;

    M2C_FIELD((data_020c4224 + (arg1 * 2)), s16 *, 0xF28) = 0;
    func_0201ac74(M2C_FIELD(data_020c4224, s32 *, 0xF18), &sp0);
    func_0201aaa4(M2C_FIELD(data_020c4224, s32 *, 0xF14), sp0);
}
