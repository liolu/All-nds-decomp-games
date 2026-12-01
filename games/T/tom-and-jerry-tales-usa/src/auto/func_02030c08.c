#include "m2c.h"

M2C_UNK func_02051a20();
M2C_UNK func_02055734();
s32 func_020557ac(M2C_UNK *);
M2C_UNK func_02055840(M2C_UNK *);
M2C_UNK func_02055bfc(M2C_UNK, M2C_UNK);
M2C_UNK func_02055fb8(M2C_UNK);
s32 func_02055fd0(M2C_UNK);
extern M2C_UNK data_0208869c;

void func_02030c08(void) {
    u8 sp0[8];

    func_02055734();
    if (func_020557ac(sp0) == 0) {
        func_02051a20();
    }
    func_02055840(sp0);
    func_02055bfc(7, 0x1E);
    func_02055fb8(8);
    if (func_02055fd0(8) != 0) {
        func_02051a20();
    }
    M2C_FIELD(&data_0208869c, s32 *, 4) = 1;
}
