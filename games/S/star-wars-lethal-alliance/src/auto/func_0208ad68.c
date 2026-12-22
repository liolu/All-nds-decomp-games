#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0206d2e0();                            /* extern */
M2C_UNK func_0206d8b8();                     /* extern */
M2C_UNK func_0206d8d0();                     /* extern */
M2C_UNK func_0206decc();                            /* extern */
M2C_UNK func_020751c0();                            /* extern */
s32 func_020753c4();                         /* extern */
M2C_UNK func_020773a8(); /* extern */
M2C_UNK func_020775e0();                         /* extern */
s32 func_02077784();                    /* extern */
s32 func_0207869c();                             /* extern */
M2C_UNK func_0207a034();                /* extern */
M2C_UNK func_0208b024();                    /* extern */
extern M2C_UNK data_020e2404;
extern s32 data_020ec350;
extern M2C_UNK data_020ec544;
extern M2C_UNK data_020ec570;

s32 func_0208ad68(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    func_020751c0();
    temp_r0                                = func_02077784(func_020035cc(data_020ec350, arg0), arg0);
    M2C_FIELD(&data_020ec544, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    func_020773a8(&data_020ec570, &data_020e2404, temp_r0, 0);
    if (func_0207869c(M2C_FIELD(&data_020ec544, s32 *, 0x24)) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        func_0207a034(0xA, M2C_FIELD(&data_020ec544, s32 *, 0x24));
    }
    func_0208b024(arg1, arg3);
    func_020775e0(M2C_FIELD(&data_020ec544, s32 *, 0x24));
    if (arg3 != 0) {
        M2C_FIELD(&data_020ec544, s32 *, 0x10) = (s32) ((arg4 + 0x1F) & ~0x1F);
        M2C_FIELD(&data_020ec544, s32 *, 8)    = (s32) (arg5 - 0x20);
    }
    if (arg2 != 0) {
        func_0206d2e0();
        M2C_FIELD(&data_020ec544, s32 *, 0xC) = func_020753c4(0xF);
        func_0206decc();
        func_0206d8d0(1);
        func_0206d8b8(3);
        M2C_FIELD(&data_020ec544, s8 *, 0) = 1;
    }
    return 1;
}
