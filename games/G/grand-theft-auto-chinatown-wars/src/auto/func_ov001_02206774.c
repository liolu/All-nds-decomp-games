/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221497c();
void func_ov001_02214bac();
void func_ov001_02214b10();
void func_ov001_02214a6c();
extern M2C_UNK data_ov001_022191ca;
extern M2C_UNK data_ov001_022191cc;
extern void *data_ov001_0221d840;

void func_ov001_02206774(void) {
    s32 temp_r4;
    s32 var_r4;

    if ((s32) M2C_FIELD(data_ov001_0221d840, s8 *, 0x63) <= 0xB) {
        var_r4 = 0x44;
    } else {
        var_r4 = 0x45;
    }
    func_ov001_02214bac(0, var_r4, func_ov001_0221497c(M2C_FIELD(data_ov001_0221d840, s32 *, 0x58), 0));
    func_ov001_02214b10(M2C_FIELD(data_ov001_0221d840, s32 *, 0x58), -1, 2);
    temp_r4 = M2C_FIELD(data_ov001_0221d840, s8 *, 0x63) * 4;
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d840, s32 *, 0x58), -1,
                        (s32) * (u16 *) ((s8 *) &data_ov001_022191ca + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_022191cc + temp_r4));
}
