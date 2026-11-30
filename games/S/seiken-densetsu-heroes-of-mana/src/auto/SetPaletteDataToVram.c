/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_02014248(M2C_UNK *, s32, M2C_UNK);           /* extern */
M2C_UNK func_02010e68(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_0200f948(M2C_UNK, M2C_UNK, s32);           /* extern */
M2C_UNK func_02010910();                            /* extern */
s32 func_020142b4(M2C_UNK *, s32, s32);             /* extern */
extern M2C_UNK data_02038540;
extern M2C_UNK data_ov000_0204d108;
extern void *data_ov000_0204d470;

void SetPaletteDataToVram(void *arg0, void *arg1, s32 arg5) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = arg0;
    temp_r5 = arg1;
    temp_r4 = func_0200f948(0, -1, M2C_FIELD(data_ov000_0204d470, s32 *, 0x1BC) << 5);
    if (func_02014248(&data_02038540, M2C_FIELD(data_ov000_0204d470, s32 *, 0x1C0), 0) == 0) {
        func_02010910();
    }
    if (func_020142b4(&data_02038540, temp_r4, M2C_FIELD(data_ov000_0204d470, s32 *, 0x1BC) << 5) == 0) {
        func_02010910();
    }
    func_02010e68(temp_r4 + (temp_r5 << 5), temp_r6, 0xA);
    if (temp_r4 != 0) {
        func_0200f8d4(0, -1, temp_r4);
    }
}
