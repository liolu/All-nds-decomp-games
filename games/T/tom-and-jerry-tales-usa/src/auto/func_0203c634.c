#include "m2c.h"

M2C_UNK func_02030eac(M2C_UNK *);
M2C_UNK func_02030eb8(M2C_UNK *, M2C_UNK);
s32 func_02030f18(M2C_UNK, s32 *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203c718(s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02051a20();

void func_0203c634(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, u8 arg8,
                   u8 arg9) {
    s32 sp18;
    M2C_UNK sp14;

    sp18 = 0;
    func_02030eac(&sp14);
    if ((func_02030f18(arg0, &sp18, arg1, arg1) < 0) || (sp18 == 0)) {
        func_02051a20();
    }
    func_0203c718(sp18, arg2, arg3, arg4, arg5, arg6, (s32) arg7, (s32) arg8, (s32) arg9);
    func_02030eb8(&sp14, arg1);
}
