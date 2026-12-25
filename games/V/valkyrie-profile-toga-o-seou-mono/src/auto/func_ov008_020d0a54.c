/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov008_020d3b64;

void func_ov008_020d0a54(void *arg0) {
    u8 var_ip;
    void *temp_r2;

    var_ip                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_020d3b64;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0x20C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x20E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x210)  = 0;
    M2C_FIELD(arg0, s32 *, 0x214)  = 0;
    M2C_FIELD(arg0, s32 *, 0x218)  = 0;
    M2C_FIELD(arg0, s32 *, 0x21C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x220)   = 0;
    M2C_FIELD(arg0, s32 *, 0x224)  = 0;
    M2C_FIELD(arg0, s32 *, 0x228)  = 0;
    M2C_FIELD(arg0, s32 *, 0x22C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x230)  = 0;
    M2C_FIELD(arg0, s32 *, 0x234)  = 0;
    M2C_FIELD(arg0, s32 *, 0x250)  = 0;
    M2C_FIELD(arg0, s32 *, 0x254)  = 0;
    M2C_FIELD(arg0, s32 *, 0x258)  = 0;
    M2C_FIELD(arg0, s32 *, 0x25C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x260)  = 0;
    M2C_FIELD(arg0, s8 *, 0x264)   = 0;
    M2C_FIELD(arg0, s8 *, 0x265)   = 0;
    do {
        ((struct {
            u8 p[0x238];
            s32 e[1];
        } *) (arg0))
            ->e[var_ip] = 0;
        var_ip += 1;
    } while ((u32) var_ip < 6U);
}
