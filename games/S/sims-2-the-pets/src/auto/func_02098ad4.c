/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
extern M2C_UNK data_021114f4;
extern s32 data_02114380;
extern M2C_UNK data_0211442c;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;
extern M2C_UNK func_020adcf4;
extern M2C_UNK func_020add1c;
extern M2C_UNK func_020d6888;
extern M2C_UNK func_020d68b0;

void *func_02098ad4(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211442c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    func_020b4658(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020c9034(arg0 + 0x20, 5, 0x63C, &func_020d68b0, &func_020d6888);
    func_020c9034(arg0 + 0x1F4C, 1, 0x8C, &func_020ab6d8, &func_020ab6a8);
    func_020c9034(arg0 + 0x1FD8, 4, 0x48, &func_020add1c, &func_020adcf4);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) data_02114380;
    temp_r1                     = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 0xC) = temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x1FE4) = 0xD9A;
    M2C_FIELD(arg0, s32 *, 0x1FE8) = 0x14CD;
    M2C_FIELD(arg0, s32 *, 0x20BC) = 0x19A;
    M2C_FIELD(arg0, s32 *, 0x20C0) = 0x1800;
    M2C_FIELD(arg0, s32 *, 0x202C) = 0xCCD;
    M2C_FIELD(arg0, s32 *, 0x2030) = 0x1266;
    M2C_FIELD(arg0, s32 *, 0x2074) = 0x4CD;
    M2C_FIELD(arg0, s32 *, 0x2078) = 0x1000;
    return arg0;
}
