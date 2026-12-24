/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e34c();                         /* extern */
s32 func_0212e5c8();                             /* extern */
M2C_UNK func_02136ea8();           /* extern */
u16 func_0213d3dc();                                /* extern */
extern u8 data_0215770c;
extern u8 data_02157714;
extern void *data_021f538c;

void func_0212e4a0(u8 *arg0, u8 *arg1, s32 arg2) {
    s16 var_r2;
    s32 var_r2_2;
    u16 var_r0;
    u8 *var_r4;

    var_r4 = arg1;
    func_0212e34c(arg2);
    M2C_FIELD(data_021f538c, void **, 0x2288) = (void *) (data_021f538c + 0x1500);
    M2C_FIELD(data_021f538c, s16 *, 0x228C)   = 0x400;
    M2C_FIELD(data_021f538c, s16 *, 0x228E)   = (s16) ((s32) (1 << func_0212e5c8(0)) >> 1);
    var_r0                                    = M2C_FIELD(data_021f538c, u16 *, 0x2268);
    if (var_r0 == 0) {
        var_r0 = func_0213d3dc();
    }
    M2C_FIELD(data_021f538c, u16 *, 0x2290) = var_r0;
    if ((M2C_FIELD(data_021f538c, s32 *, 0x2264) & 0x300000) != 0x300000) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(data_021f538c, s16 *, 0x2298) = var_r2;
    if (arg0 == NULL) {
        func_02136ea8(&data_0215770c, data_021f538c + 0x2292, 6);
    } else {
        func_02136ea8(arg0, data_021f538c + 0x2292, 6);
    }
    if ((var_r4 == NULL) || (var_r4 == &data_02157714)) {
        func_02136ea8(&data_02157714, data_021f538c + 0x229C, 0x20);
        M2C_FIELD(data_021f538c, s16 *, 0x229A) = 0;
    } else {
        func_02136ea8(var_r4, data_021f538c + 0x229C, 0x20);
        var_r2_2 = 0;
    loop_12:
        if (*var_r4 != 0) {
            var_r2_2 += 1;
            var_r4 += 1;
            if (var_r2_2 < 0x20) {
                goto loop_12;
            }
        }
        M2C_FIELD(data_021f538c, s16 *, 0x229A) = (s16) var_r2_2;
    }
    M2C_FIELD(data_021f538c, s32 *, 0x2284) = 0;
}
