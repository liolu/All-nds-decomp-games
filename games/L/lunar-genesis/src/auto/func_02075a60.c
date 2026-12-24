/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030558(M2C_UNK *, M2C_UNK, s16, s16, s32, s32, s32, s32); /* extern */
M2C_UNK func_02030aec(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0203cd70(M2C_UNK, s16);                /* extern */
M2C_UNK func_02058fb4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0209af3c;
extern M2C_UNK data_020abdc0;
extern M2C_UNK data_02136534;
extern s16 data_0213b950;

s32 func_02075a60(void) {
    s32 var_r4;

    var_r4 = 0;
    if (data_0213b950 == 0) {
        func_02058fb4(&data_020abdc0, 1, 4);
        func_02030558(&data_02136534, 9, (s16) M2C_FIELD(&data_0209af3c, s32 *, 0), (s16) M2C_FIELD(&data_0209af3c, s32 *, 4),
                      0, 0, 2, 0);
        func_0203cd70(0, M2C_FIELD(&data_0209af3c, s16 *, 0x14));
    }
    if ((s32) M2C_FIELD(&data_0209af3c, s32 *, 0x10) > (s32) data_0213b950) {
        data_0213b950 += 1;
    } else {
        data_0213b950 = 0;
        func_02030aec(&data_02136534, 9, -1);
        var_r4 = 1;
    }
    return var_r4;
}
