/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s32 data_020be12c;

s32 func_ov005_020bff80(s32 arg0) {
    void *temp_r2;
    void *temp_r2_2;
    s32 v48;
    s32 v98;
    s32 v4c;
    s32 v94;
    s32 v78;

    temp_r2                            = M2C_FIELD(arg0, void **, 0x20);
    v48                                = M2C_FIELD(temp_r2, s32 *, 0x48);
    v4c                                = M2C_FIELD(temp_r2, s32 *, 0x4C);
    v94                                = M2C_FIELD(temp_r2, s32 *, 0x94);
    v98                                = M2C_FIELD(temp_r2, s32 *, 0x98);
    v78                                = M2C_FIELD(temp_r2, s32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x578)      = v48;
    temp_r2_2                          = M2C_FIELD((data_020be12c + ((v48 - 1) * 4)), void **, 0x9A0);
    M2C_FIELD(temp_r2_2, s8 *, 0x1F7)  = (s8) v4c;
    M2C_FIELD(temp_r2_2, s8 *, 0x1F9)  = (s8) v94;
    M2C_FIELD(temp_r2_2, s8 *, 0x1FB)  = (s8) (v98 - 1);
    M2C_FIELD(temp_r2_2, s32 *, 0x1EC) = v78;
    M2C_FIELD(temp_r2_2, s8 *, 0x1FF)  = 1;
    return 1;
}
