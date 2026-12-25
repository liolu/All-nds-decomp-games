/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov007_020cee64;

void func_ov007_020bf568(void *arg0) {
    u8 var_ip;
    void *temp_r2;

    var_ip                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_020cee64;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x244)  = 0;
    M2C_FIELD(arg0, s32 *, 0x248)  = 0;
    M2C_FIELD(arg0, s8 *, 0x24C)   = 0;
    do {
        ((struct {
            u8 p[0x22C];
            s32 e[1];
        } *) (arg0))
            ->e[var_ip] = 0;
        var_ip += 1;
    } while ((u32) var_ip < 6U);
}
