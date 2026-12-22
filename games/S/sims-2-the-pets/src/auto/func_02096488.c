/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020add1c();                      /* extern */
M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
extern M2C_UNK data_021114f4;
extern s32 data_02113f60;
extern M2C_UNK data_02114074;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;
extern M2C_UNK func_020d6888;
extern M2C_UNK func_020d68b0;

void *func_02096488(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114074;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    func_020b4658(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020c9034(arg0 + 0x20, 3, 0x63C, &func_020d68b0, &func_020d6888);
    func_020c9034(arg0 + 0x12D4, 2, 0x8C, &func_020ab6d8, &func_020ab6a8);
    func_020add1c(arg0 + 0x13EC);
    M2C_FIELD(arg0, s32 *, 0x1434) = 0;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = (s16) data_02113f60;
    temp_r1                        = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 0xC) = temp_r1;
    }
    return arg0;
}
