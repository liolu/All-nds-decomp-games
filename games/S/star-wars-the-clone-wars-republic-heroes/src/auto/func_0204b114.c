/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204c6c8();                  /* extern */
M2C_UNK func_02075194();               /* extern */
extern M2C_UNK data_020adbcc;

s32 func_0204b114(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0                      = func_0204c6c8(&data_020adbcc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x20)) + 8;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02075194(temp_r0, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14), arg1);
    return 0;
}
