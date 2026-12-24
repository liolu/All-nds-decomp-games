/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02071c18();                         /* extern */
M2C_UNK func_02071d24();                         /* extern */

void *func_02071b5c(void *arg0) {
    s32 var_r1;
    void *temp_r0;

    func_02071d24(arg0 + 0x4C);
    func_02071c18(arg0 + 0x44);
    M2C_FIELD(arg0, s8 *, 0)   = 6;
    M2C_FIELD(arg0, s8 *, 1)   = 0xA;
    var_r1                     = 0;
    M2C_FIELD(arg0, s16 *, 8)  = 0;
    M2C_FIELD(arg0, s32 *, 4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    do {
        temp_r0 = arg0 + (var_r1 * 4);
        var_r1 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    } while (var_r1 < 4);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE0) = (s16) M2C_FIELD(arg0, s8 *, 0xE2);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0x8000;
    M2C_FIELD(arg0, s16 *, 0xE8) = 0;
    M2C_FIELD(arg0, s16 *, 0xEA) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xEE) = 0;
    return arg0;
}
