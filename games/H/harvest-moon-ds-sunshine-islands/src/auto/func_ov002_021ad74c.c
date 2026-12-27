#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_021aa89c(); /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021ab268();                    /* extern */
s32 func_ov002_021ae49c();                          /* extern */
extern M2C_UNK data_ov002_021dabe8;
extern M2C_UNK data_ov002_021dac0c;

void *func_ov002_021ad74c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r4;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021dabe8, 1, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dac0c;
    var_r4                         = func_02029168(0x24);
    if (var_r4 != 0) {
        var_r4 = func_ov002_021aa89c(var_r4, 3, func_ov002_021ab268(arg0), 0, 9);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r4;
    var_r0                       = func_02029168(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021ae49c();
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0;
    func_ov002_021ab204(arg0, 0xE);
    return arg0;
}
