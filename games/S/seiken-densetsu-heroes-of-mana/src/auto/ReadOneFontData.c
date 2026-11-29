/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_02014248(M2C_UNK *, s32, M2C_UNK);           /* extern */
s32 func_0200f948(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02010910();                            /* extern */
s32 func_020142b4(M2C_UNK *, s32, M2C_UNK);         /* extern */
extern M2C_UNK data_02038540;
extern M2C_UNK data_ov000_0204d310;

s32 ReadOneFontData(void *arg0, void *arg1, s32 arg5) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = arg0;
    temp_r5 = arg1;
    temp_r4 = func_0200f948(0, -1, 0x80);
    if (func_02014248(&data_02038540, temp_r5 + (temp_r6 << 7), 0) == 0) {
        func_02010910();
    }
    if (func_020142b4(&data_02038540, temp_r4, 0x80) == 0) {
        func_02010910();
    }
    return temp_r4;
}
