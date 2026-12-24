/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221497c();
void func_ov001_02214bac();
void func_ov001_02214b10();
void func_ov001_02214a6c();
extern M2C_UNK data_ov001_02218f88;
extern M2C_UNK data_ov001_02218f8a;
extern void *data_ov001_0221d83c;

void func_ov001_0220569c(void) {
    s32 temp_r4;
    s32 var_r4;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(data_ov001_0221d83c, s8 *, 0x121) - 0x2F;
    switch (temp_r1) {
        case 0:
            var_r4 = 0x42;
            break;
        case 1:
            var_r4 = 0x41;
            break;
        case 2:
            var_r4 = 0x43;
            break;
        case 3:
            var_r4 = 0x41;
            break;
        case 4:
        case 5:
            var_r4 = 0x45;
            break;
        default:
            var_r4 = 0x40;
            break;
    }
    func_ov001_02214bac(0, var_r4, func_ov001_0221497c(M2C_FIELD(data_ov001_0221d83c, s32 *, 0x114), 0));
    func_ov001_02214b10(M2C_FIELD(data_ov001_0221d83c, s32 *, 0x114), -1, 2);
    temp_r4 = M2C_FIELD(data_ov001_0221d83c, s8 *, 0x121) * 4;
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d83c, s32 *, 0x114), -1,
                        (s32) * (u16 *) ((s8 *) &data_ov001_02218f88 + temp_r4),
                        (s32) * (u16 *) ((s8 *) &data_ov001_02218f8a + temp_r4));
}
