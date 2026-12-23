/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82dc();            /* extern */
s32 func_0206ab28();                             /* extern */
s32 func_02081ef8();                             /* extern */
s32 func_020846f0();                        /* extern */
extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a2a30;
extern M2C_UNK data_020a2a64;
extern M2C_UNK data_020aae74;

void *func_0200de28(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2a30;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2a64;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x210)  = 0;
    M2C_FIELD(arg0, s32 *, 0x214)  = 0x40;
    M2C_FIELD(arg0, s32 *, 0x218)  = 0;
    M2C_FIELD(arg0, s32 *, 0x21C)  = -1;
    M2C_FIELD(arg0, s32 *, 0x220)  = 0;
    M2C_FIELD(arg0, s32 *, 0x224)  = -1;
    M2C_FIELD(arg0, s32 *, 8)      = func_02081ef8(M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x210)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_01ff82dc(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x210), 0x200);
    var_r0 = func_0206ab28(8);
    if (var_r0 != 0) {
        if (((s32) ((0x04000304U >> 0xB) & *(u16 *) 0x04000304) >> 0xF) == 1) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        var_r0 = func_020846f0(var_r0, var_r1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    switch (arg2) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x224) = 0x3446;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x224) = 0x3442;
            break;
    }
    return arg0;
}
