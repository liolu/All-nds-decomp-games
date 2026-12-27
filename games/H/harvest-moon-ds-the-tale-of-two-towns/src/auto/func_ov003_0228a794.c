/* compiler: dsi/1.2 */
#include "m2c.h"

s16 func_02014f88();                                /* extern */
s16 func_020150d0();                                /* extern */
s32 func_0201584c();               /* extern */
M2C_UNK func_02025da8();    /* extern */
extern void *data_ov003_022af540;
extern M2C_UNK func_ov003_0228a4d8;

s32 func_ov003_0228a794(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_ov003_022af540, void **, 0x1300) = (void *) (data_ov003_022af540 + 0xF00);
    M2C_FIELD(data_ov003_022af540, s16 *, 0x1304)   = 0x400;
    M2C_FIELD(data_ov003_022af540, s16 *, 0x1306)   = func_02014f88();
    M2C_FIELD(data_ov003_022af540, s16 *, 0x1308)   = func_020150d0();
    M2C_FIELD(data_ov003_022af540, s16 *, 0x1310)   = 1;
    func_02025da8(data_ov003_022af540 + 0x130A, 0xFF, 6);
    M2C_FIELD(data_ov003_022af540, s32 *, 0x1344) = arg0;
    M2C_FIELD(data_ov003_022af540, s32 *, 0x1A90) = 1;
    var_r0                                        = func_0201584c(&func_ov003_0228a4d8, data_ov003_022af540 + 0x1300);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
