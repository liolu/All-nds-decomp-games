/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115554();            /* extern */
s16 func_0211bac0();                                /* extern */
s16 func_0211bb84();                                /* extern */
s32 func_0211bfe4();               /* extern */
extern void *data_0215fd34;
extern M2C_UNK func_020e04a4;

s32 func_020e073c(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_0215fd34, void **, 0x1300) = (void *) (data_0215fd34 + 0xF00);
    M2C_FIELD(data_0215fd34, s16 *, 0x1304)   = 0x400;
    M2C_FIELD(data_0215fd34, s16 *, 0x1306)   = func_0211bac0();
    M2C_FIELD(data_0215fd34, s16 *, 0x1308)   = func_0211bb84();
    M2C_FIELD(data_0215fd34, s16 *, 0x1310)   = 1;
    func_02115554(data_0215fd34 + 0x130A, 0xFF, 6);
    M2C_FIELD(data_0215fd34, s32 *, 0x1344) = arg0;
    M2C_FIELD(data_0215fd34, s32 *, 0x1A90) = 1;
    var_r0                                  = func_0211bfe4(&func_020e04a4, data_0215fd34 + 0x1300);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
