#include "m2c.h"

s32 func_0200304c();                                /* extern */
s32 func_0200330c();                                /* extern */
s32 func_020516e4(s32);                             /* extern */
s32 func_02054038(s32, M2C_UNK);                    /* extern */
s32 func_02068650();                                /* extern */
M2C_UNK func_020693d8(s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02069488(s32);                         /* extern */
s32 func_020694f4();                                /* extern */
s32 func_0206c780(s32, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_020d01c4;
extern M2C_UNK data_020d01e4;
extern M2C_UNK data_020d01f8;
extern M2C_UNK data_020d020c;
extern M2C_UNK data_020d0230;

void *func_02059e9c(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r6;

    var_r6 = func_020516e4(0xF8);
    if (var_r6 != 0) {
        temp_r5 = func_0200304c();
        var_r6  = func_0206c780(var_r6, temp_r5, func_0200330c(), 0xF, 0, 0, 0, 2, 1, &data_020d01c4);
    }
    M2C_FIELD(arg0, volatile s32 *, 0) = var_r6;
    var_r0                             = func_020516e4(0x238);
    if (var_r0 != 0) {
        var_r0 = func_02054038(var_r0, 1);
    }
    M2C_FIELD(arg0, volatile s32 *, 4) = var_r0;
    var_r0_2                           = func_020516e4(0x101B4);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02068650();
    }
    M2C_FIELD(arg0, volatile s32 *, 8) = var_r0_2;
    var_r0_3                           = func_020516e4(0x290);
    if (var_r0_3 != 0) {
        var_r0_3 = func_020694f4();
    }
    M2C_FIELD(arg0, volatile s32 *, 0xC) = var_r0_3;
    func_02069488(M2C_FIELD(arg0, volatile s32 *, 0xC));
    func_020693d8(M2C_FIELD(arg0, volatile s32 *, 0xC), 0, 0, &data_020d01e4, &data_020d01f8);
    func_020693d8(M2C_FIELD(arg0, volatile s32 *, 0xC), 1, 1, &data_020d020c, &data_020d0230);
    return arg0;
}
