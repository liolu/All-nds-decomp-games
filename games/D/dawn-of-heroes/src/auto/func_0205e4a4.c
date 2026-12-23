/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_0208b52c();                                /* extern */
s16 func_0208b5f0();                                /* extern */
s32 func_0208ba64();               /* extern */
M2C_UNK func_02092d60();            /* extern */
extern void *data_020c4240;
extern M2C_UNK func_0205e204;

s32 func_0205e4a4(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_020c4240, void **, 0x1300) = (void *) (data_020c4240 + 0xF00);
    M2C_FIELD(data_020c4240, s16 *, 0x1304)   = 0x400;
    M2C_FIELD(data_020c4240, s16 *, 0x1306)   = func_0208b52c();
    M2C_FIELD(data_020c4240, s16 *, 0x1308)   = func_0208b5f0();
    M2C_FIELD(data_020c4240, s16 *, 0x1310)   = 1;
    func_02092d60(data_020c4240 + 0x130A, 0xFF, 6);
    M2C_FIELD(data_020c4240, s32 *, 0x1344) = arg0;
    M2C_FIELD(data_020c4240, s32 *, 0x1A90) = 1;
    var_r0                                  = func_0208ba64(&func_0205e204, data_020c4240 + 0x1300);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
