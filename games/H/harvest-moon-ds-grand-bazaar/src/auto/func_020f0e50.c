#include "m2c.h"

s16 func_020b56dc();                                /* extern */
s16 func_020b581c();                                /* extern */
s32 func_020b5f74();               /* extern */
M2C_UNK func_020c4064();    /* extern */
extern void *data_0227e3e0;
extern M2C_UNK func_020f0a80;

s32 func_020f0e50(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_0227e3e0, void **, 0x1300) = (void *) (data_0227e3e0 + 0xF00);
    M2C_FIELD(data_0227e3e0, s16 *, 0x1304)   = 0x400;
    M2C_FIELD(data_0227e3e0, s16 *, 0x1306)   = func_020b56dc();
    M2C_FIELD(data_0227e3e0, s16 *, 0x1308)   = func_020b581c();
    M2C_FIELD(data_0227e3e0, s16 *, 0x1310)   = 1;
    func_020c4064(data_0227e3e0 + 0x130A, 0xFF, 6);
    M2C_FIELD(data_0227e3e0, s32 *, 0x1344) = arg0;
    M2C_FIELD(data_0227e3e0, s32 *, 0x1A90) = 1;
    var_r0                                  = func_020b5f74(&func_020f0a80, data_0227e3e0 + 0x1300);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
