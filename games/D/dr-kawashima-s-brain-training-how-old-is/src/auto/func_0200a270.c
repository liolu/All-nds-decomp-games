/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
extern s32 data_020d8148;
extern M2C_UNK data_020d814c;

s32 func_0200a270(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_02006e9c();
    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != 0) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2_2 != 0) {
        M2C_FIELD(temp_r2_2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, void **, 8)  = NULL;
    M2C_FIELD(arg0, void **, 4)  = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~1);
    if (M2C_FIELD(&data_020d814c, s32 *, 0) == arg0) {
        M2C_FIELD(&data_020d814c, s32 *, 8) = 0;
        M2C_FIELD(&data_020d814c, s16 *, 6) = 0;
        M2C_FIELD(&data_020d814c, s32 *, 0) = (s32) data_020d8148;
        M2C_FIELD(&data_020d814c, s16 *, 4) = 0;
    }
    return func_02006eb0(temp_r0);
}
