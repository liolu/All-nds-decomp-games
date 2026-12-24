#include "m2c.h"

M2C_UNK func_020040ec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020061bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02052eec(s32);                         /* extern */
s32 func_02068250(s32);                             /* extern */
M2C_UNK func_02068300(s32, M2C_UNK);                /* extern */

void func_020587e0(void *arg0) {
    func_02068300(M2C_FIELD(arg0, s32 *, 8), 0);
    func_02052eec(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x160) = 0xFFFE;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    func_020061bc(func_02068250(M2C_FIELD(arg0, s32 *, 8)), 0x6000);
    func_020040ec(func_02068250(M2C_FIELD(arg0, s32 *, 8)), 0, 0x6000);
}
