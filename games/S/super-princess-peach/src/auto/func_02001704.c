/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020919d4(void *, s32, M2C_UNK);            /* extern */
s32 func_020c8aa0(s32, s32);                        /* extern */
void *func_020c8cdc(s32, s32, s32);                 /* extern */
extern M2C_UNK data_021498bc;
extern M2C_UNK data_021498d8;
extern M2C_UNK data_021498e8;
extern M2C_UNK data_021498fc;
extern M2C_UNK (*data_0215aadc)(M2C_UNK *);
extern M2C_UNK data_0215ac60;

void *func_02001704(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r7;
    void *temp_r5;
    void *var_r4;

    data_0215aadc(&data_021498bc);
    temp_r5                      = (M2C_UNK *) ((s8 *) &data_0215ac60 + (arg0 * 8));
    M2C_FIELD(temp_r5, s32 *, 4) = (s32) (M2C_FIELD(temp_r5, s32 *, 4) | 0x40000000);
    if (arg1 != 0) {
        var_r7 = arg1 + 0x18;
    } else {
        var_r7 = func_020c8aa0(arg0, M2C_FIELD(temp_r5, s32 *, 0));
    }
    var_r4 = func_020c8cdc(arg0, M2C_FIELD(temp_r5, s32 *, 0), var_r7);
    if (var_r4 == NULL) {
        data_0215aadc(&data_021498d8);
        var_r4 = NULL;
    } else {
        temp_r0 = func_020919d4(var_r4 + 0x18, var_r7 - 0x18, 0);
        if (temp_r0 == 0) {
            data_0215aadc(&data_021498e8);
            var_r4 = NULL;
        } else {
            M2C_FIELD(var_r4, s32 *, 0)      = temp_r0;
            M2C_FIELD(var_r4, s32 *, 4)      = arg0;
            M2C_FIELD(var_r4, s32 *, 8)      = 0;
            M2C_FIELD(var_r4, s32 *, 0xC)    = 0;
            M2C_FIELD(var_r4, s32 *, 0x10)   = 0;
            M2C_FIELD(var_r4, void **, 0x14) = var_r4;
        }
    }
    M2C_FIELD(temp_r5, s32 *, 4) = (s32) (M2C_FIELD(temp_r5, s32 *, 4) & ~0x40000000);
    data_0215aadc(&data_021498fc);
    return var_r4;
}
