/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030558(M2C_UNK *, M2C_UNK, s16, s16, s32, s32, s32, s32); /* extern */
M2C_UNK func_0203cd70(M2C_UNK, s16);                /* extern */
M2C_UNK func_02058dbc(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_02099f84;
extern M2C_UNK data_020abab4;
extern M2C_UNK data_0213714c;
extern M2C_UNK data_0213b6c4;

s32 func_02070a68(s32 arg0) {
    func_02058dbc(0x18, &data_020abab4, 1);
    if (arg0 == 1) {
        func_02030558(&data_0213714c, 0x18, (s16) M2C_FIELD(&data_02099f84, s32 *, 0x78),
                      (s16) M2C_FIELD(&data_02099f84, s32 *, 0x7C), 0, 0, 2, 0);
    } else {
        func_02030558(&data_0213714c, 0x18, (s16) M2C_FIELD(&data_02099f84, s32 *, 0x80),
                      (s16) M2C_FIELD(&data_02099f84, s32 *, 0x84), 0, 0, 2, 0);
    }
    *((M2C_UNK *) ((s8 *) &data_0213b6c4 + (arg0 << 6))) = 0;
    func_0203cd70(0, M2C_FIELD(&data_02099f84, s16 *, 0x8C));
    return 1;
}
