#include "m2c.h"

s32 _fadd();                        /* extern */
M2C_UNK _fdiv();                    /* extern */
s32 _ffix();                                /* extern */
s32 _ffltu();                         /* extern */
M2C_UNK func_02048f40();                    /* extern */
M2C_UNK func_02048f70();                    /* extern */
s32 *func_0204c2a0();                               /* extern */
M2C_UNK func_0204c340();                    /* extern */
extern M2C_UNK data_0209f4bc;
extern u8 data_020b8054;

void func_0204c1e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 *temp_r4;

    if (data_020b8054 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0), M2C_FIELD(&data_0209f4bc, s32 *, 4));
        return;
    }
    if (arg0 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0), M2C_FIELD(&data_0209f4bc, s32 *, 0x14));
        return;
    }
    temp_r4 = func_0204c2a0();
    _fdiv(_fadd(0x4184CCCD, _ffltu(arg2)), 0x4185999A);
    func_02048f40(*temp_r4, _ffix());
    _fdiv(_fadd(0x4184CCCD, _ffltu(arg1)), 0x4185999A);
    func_02048f70(*temp_r4, _ffix());
}
