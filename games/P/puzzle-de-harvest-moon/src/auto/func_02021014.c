#include "m2c.h"

M2C_UNK func_02003b94(); /* extern */
extern M2C_UNK data_02062ca8;
extern M2C_UNK data_0206c008;

void func_02021014(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8))) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02003b94(&data_0206c008, var_r1, &data_02062ca8, arg1, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8));
    M2C_FIELD(arg0, s16 *, 8)    = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
}
