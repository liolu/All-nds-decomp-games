/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02211290();
void func_ov001_022045e0();
extern M2C_UNK data_ov001_02219266;
extern M2C_UNK data_ov001_02219268;
extern M2C_UNK data_ov001_0221926a;
extern M2C_UNK data_ov001_0221926c;
extern u8 data_ov001_0221d87c;

void func_ov001_02207998(s32 arg0) {
    s32 temp_r3;

    if ((arg0 != 1) && (arg0 != 3)) {
        data_ov001_0221d87c ^= 1;
        func_ov001_02211290(8);
        temp_r3 = data_ov001_0221d87c * 8;
        func_ov001_022045e0(
            (s32) * (u16 *) ((s8 *) &data_ov001_02219266 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926a + temp_r3),
            (s32) * (u16 *) ((s8 *) &data_ov001_02219268 + temp_r3), (s32) * (u16 *) ((s8 *) &data_ov001_0221926c + temp_r3));
    }
}
