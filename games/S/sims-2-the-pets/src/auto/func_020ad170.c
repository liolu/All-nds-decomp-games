/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4f20();                    /* extern */
s32 func_020d4f60();                             /* extern */
s32 func_020d4f68();                             /* extern */

void func_020ad170(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, s32 *, 0x65C) = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x65C) <= 0xA) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x65C) = 0;
    if (func_020d4f60(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        func_020d4f20(M2C_FIELD(arg0, s32 *, 4), func_020d4f68(M2C_FIELD(arg0, s32 *, 4)) - 1);
        return;
    }
    temp_r5 = func_020d4f60(M2C_FIELD(arg0, s32 *, 4));
    if (temp_r5 != (func_020d4f68(M2C_FIELD(arg0, s32 *, 4)) - 1)) {
        return;
    }
    func_020d4f20(M2C_FIELD(arg0, s32 *, 4), 0);
}
