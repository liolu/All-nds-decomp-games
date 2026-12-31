#include "m2c.h"

M2C_UNK __cxa_vec_delete2(); /* extern */
extern M2C_UNK _ZN12Cls_020242d0daEPv;
extern M2C_UNK _ZN12Cls_020242d0D1Ev;

s32 *func_02027410(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        __cxa_vec_delete2(temp_r0, 0x34, 8, &_ZN12Cls_020242d0D1Ev, &_ZN12Cls_020242d0daEPv);
        *arg0 = 0;
    }
    return arg0;
}
