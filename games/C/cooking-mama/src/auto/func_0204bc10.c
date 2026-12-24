/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern s32 *data_0210fec0;
extern M2C_UNK data_0210fec8;
extern M2C_UNK data_0210fed0;

void func_0204bc10(s32 arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = ((M2C_FIELD((void *) func_0202f368(), s32 *, 0x28)) % (*data_0210fec0)) + 7;
    if (arg0 == 1) {
        var_r0                              = *((M2C_UNK *) ((s8 *) &data_0210fed0 + (temp_r2 * 4)));
        M2C_FIELD(&data_0210fec8, s16 *, 2) = (s16) (M2C_FIELD(var_r0, s16 *, 8) - 8);
        M2C_FIELD(&data_0210fec8, s16 *, 6) = (s16) (M2C_FIELD(var_r0, s16 *, 8) + 8);
        M2C_FIELD(&data_0210fec8, s16 *, 0) = (s16) (M2C_FIELD(var_r0, s16 *, 6) - 0x20);
        M2C_FIELD(&data_0210fec8, s16 *, 4) = (s16) (M2C_FIELD(var_r0, s16 *, 6) + 0x20);
    } else if (arg0 == 0) {
        var_r0                              = *((M2C_UNK *) ((s8 *) &data_0210fed0 + (temp_r2 * 4)));
        M2C_FIELD(&data_0210fec8, s16 *, 2) = (s16) (M2C_FIELD(var_r0, s16 *, 8) - 0x20);
        M2C_FIELD(&data_0210fec8, s16 *, 6) = (s16) (M2C_FIELD(var_r0, s16 *, 8) + 0x20);
        M2C_FIELD(&data_0210fec8, s16 *, 0) = (s16) (M2C_FIELD(var_r0, s16 *, 6) - 8);
        M2C_FIELD(&data_0210fec8, s16 *, 4) = (s16) (M2C_FIELD(var_r0, s16 *, 6) + 8);
    } else {
        var_r0                              = *((M2C_UNK *) ((s8 *) &data_0210fed0 + (temp_r2 * 4)));
        M2C_FIELD(&data_0210fec8, s16 *, 2) = (s16) (M2C_FIELD(var_r0, s16 *, 8) - 0x28);
        M2C_FIELD(&data_0210fec8, s16 *, 6) = (s16) (M2C_FIELD(var_r0, s16 *, 8) + 0x28);
        M2C_FIELD(&data_0210fec8, s16 *, 0) = (s16) (M2C_FIELD(var_r0, s16 *, 6) - 0x20);
        M2C_FIELD(&data_0210fec8, s16 *, 4) = (s16) (M2C_FIELD(var_r0, s16 *, 6) + 0x20);
    }
    M2C_FIELD(var_r0, s16 *, 0x1A) = 0x1F;
}
