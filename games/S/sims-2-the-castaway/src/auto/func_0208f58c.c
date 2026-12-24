#include "m2c.h"

s16 func_02096514(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02096714(M2C_UNK *, M2C_UNK, s32);     /* extern */
s32 func_0209678c(M2C_UNK);                         /* extern */
s32 func_020967dc(M2C_UNK *, M2C_UNK *);            /* extern */
s32 func_0209682c(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020bd170;
extern M2C_UNK data_020bd178;
extern M2C_UNK data_020bd180;

void func_0208f58c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[12];
    s32 temp_r5;
    s32 var_r7;

    var_r7 = 0;
    if (func_0209678c(arg2) <= 0) {
        return;
    }
    do {
        func_02096714(sp0, arg2, var_r7);
        temp_r5 = func_0209682c(sp0);
        if (func_020967dc(sp0, &data_020bd170) != 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = func_02096514(arg1, temp_r5);
        } else if (func_020967dc(sp0, &data_020bd178) != 0) {
            M2C_FIELD(arg0, s16 *, 0x12) = func_02096514(arg1, temp_r5);
        } else if (func_020967dc(sp0, &data_020bd180) != 0) {
            M2C_FIELD(arg0, s16 *, 0x14) = func_02096514(arg1, temp_r5);
        }
        var_r7 += 1;
    } while (var_r7 < func_0209678c(arg2));
}
