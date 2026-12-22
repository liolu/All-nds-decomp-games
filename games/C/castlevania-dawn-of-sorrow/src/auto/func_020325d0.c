/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202906c();    /* extern */
s32 func_020326f0();                 /* extern */
s32 func_020327cc();                                /* extern */
extern void *data_0208ac20;

s32 func_020325d0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;

    temp_r0 = func_020327cc();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 != temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (temp_r1 + temp_r0) >> 1);
    }
    temp_r0_2 = func_020326f0(arg0, arg1);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1_2 != temp_r0_2) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (temp_r1_2 + temp_r0_2) >> 1);
    }
    if (M2C_FIELD(data_0208ac20, u8 *, 0xA) == 3) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        func_0202906c(arg0, arg2);
        return 1;
    }
    if (M2C_FIELD(data_0208ac20, u8 *, 8) != 0xD) {
        M2C_FIELD(data_0208ac20, s32 *, 0x3685C) = (s32) (M2C_FIELD(data_0208ac20, s32 *, 0x3685C) + 1);
    }
    if (!(M2C_FIELD(data_0208ac20, s32 *, 0x3685C) & 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0 - var_r0);
    func_0202906c(arg0, arg2, 0);
    return 0;
}
