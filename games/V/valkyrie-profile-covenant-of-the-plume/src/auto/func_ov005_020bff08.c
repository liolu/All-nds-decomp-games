/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s32 data_020be12c;

s32 func_ov005_020bff08(s32 arg0) {
    void *temp_ip;
    void *temp_r2;
    s16 temp_y;

    temp_ip                          = M2C_FIELD(arg0, void **, 0x20);
    temp_y                           = (s16) M2C_FIELD(temp_ip, s32 *, 0x7C);
    temp_r2                          = M2C_FIELD((data_020be12c + (M2C_FIELD(temp_ip, s32 *, 0x90) * 4)), void **, 0x998);
    M2C_FIELD(temp_r2, s32 *, 0x108) = M2C_FIELD(temp_ip, s32 *, 0x78);
    M2C_FIELD(temp_r2, s16 *, 0x110) = temp_y;
    M2C_FIELD(temp_r2, s8 *, 0x115)  = 1;
    return 1;
}
