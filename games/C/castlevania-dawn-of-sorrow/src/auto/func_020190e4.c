/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02006170();                        /* extern */
s32 func_020069fc();                        /* extern */
s32 func_02006a5c();                        /* extern */
M2C_UNK func_02012ae0();                      /* extern */
s32 func_02012d38();                         /* extern */
s32 func_02012d58();                         /* extern */
M2C_UNK func_ov000_021c3374();                /* extern */
M2C_UNK func_ov000_021c3388();                /* extern */

void func_020190e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x38) = func_02012d58(0x1000);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((0 - func_02012d38(0x800)) - 0x800);
    func_ov000_021c3374(arg0);
    func_ov000_021c3388(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) > 0) {
        temp_r0 = func_020069fc(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + (temp_r0 << 0xC));
        }
    } else {
        temp_r0_2 = func_02006a5c(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
        if (temp_r0_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + (temp_r0_2 << 0xC));
        }
    }
    if (func_02006170(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30)) != 0) {
        return;
    }
    func_02012ae0(arg0);
}
