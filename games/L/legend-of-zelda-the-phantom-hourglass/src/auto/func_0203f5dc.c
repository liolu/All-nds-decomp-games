#include "m2c.h"

s32 func_0203f578();                                /* extern */
s32 func_ov000_020d02bc();    /* extern */

void func_0203f5dc(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0203f578();
    M2C_FIELD(arg1, s32 *, 0) =
        (s32) ((s32) (func_ov000_020d02bc(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18), 0, temp_r0) + 0x800) >>
               0xC);
    M2C_FIELD(arg1, s32 *, 4) =
        (s32) ((s32) (func_ov000_020d02bc(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r0) + 0x800) >>
               0xC);
}
