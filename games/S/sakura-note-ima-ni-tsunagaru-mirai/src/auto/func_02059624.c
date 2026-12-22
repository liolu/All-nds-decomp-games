#include "m2c.h"

s16 func_0203ed48();                                /* extern */
s16 func_0203ed58();                             /* extern */
s32 func_020580cc();                  /* extern */
s32 func_02058124();                 /* extern */
M2C_UNK func_020583f8();         /* extern */

void func_02059624(void *arg0, s16 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s16 *, 0x25C) = arg1;
    if (func_02058124(arg0, 0) == 0) {
        return;
    }
    func_020583f8(arg0, arg0 + 0x30, arg1);
    temp_r4                       = func_020580cc(arg0, arg0 + 0x30);
    M2C_FIELD(arg0, s16 *, 0x25C) = func_0203ed48();
    M2C_FIELD(arg0, s16 *, 0x25E) = func_0203ed58(temp_r4);
}
