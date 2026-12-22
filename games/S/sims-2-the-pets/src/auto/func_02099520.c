/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab6d8();                      /* extern */
M2C_UNK func_020c9034(void *, M2C_UNK, s32, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
M2C_UNK func_020d68b0();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_02114534;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020d6888;

void *func_02099520(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114534;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_020c9034(arg0 + 0x1C, 7, 0x8C, func_020ab6d8, &func_020ab6a8);
    func_020c9034(arg0 + 0x3F0, 7, 0x63C, func_020d68b0, &func_020d6888);
    func_020d68b0(arg0 + 0x2F94);
    func_020d68b0(arg0 + 0x35D0);
    M2C_FIELD(arg0, s16 *, 6) = 0x20;
    temp_r1                   = M2C_FIELD(arg0, s16 *, 6);
    if ((s32) M2C_FIELD(arg0, s16 *, 4) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 4) = temp_r1;
    }
    return arg0;
}
