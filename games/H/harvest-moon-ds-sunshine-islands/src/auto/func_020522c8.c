#include "m2c.h"

M2C_UNK func_02018a20();    /* extern */
s32 func_02029168();                         /* extern */
s32 func_0202f154();                                /* extern */
M2C_UNK func_020528f8();      /* extern */
M2C_UNK func_02052958();      /* extern */
extern M2C_UNK data_020bf400;
extern M2C_UNK data_020bf41c;

void *func_020522c8(void *arg0, s32 arg1, s8 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x26)  = 0;
    M2C_FIELD(arg0, s8 *, 0x27)  = 0;
    var_r0                       = func_02029168(8);
    if (var_r0 != 0) {
        var_r0 = func_0202f154();
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    func_020528f8(arg0, &data_020bf400, arg1);
    func_02052958(arg0, &data_020bf41c, arg1);
    func_02018a20(arg0 + 4, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    return arg0;
}
