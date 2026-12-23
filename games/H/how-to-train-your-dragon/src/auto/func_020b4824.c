/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b4990();       /* extern */
extern M2C_UNK data_020e259c;
extern M2C_UNK data_020e25dc;
extern M2C_UNK data_020e261c;
extern M2C_UNK data_020e265c;
extern void *data_0210b8d0;

s32 func_020b4824(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(data_0210b8d0, s32 *, 0x2F08);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0;
    }
    if (arg1 >= 0x10) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) * ((M2C_UNK *) ((s8 *) &data_020e259c + (arg1 * 4)));
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) * ((M2C_UNK *) ((s8 *) &data_020e25dc + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) * ((M2C_UNK *) ((s8 *) &data_020e261c + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    temp_r1                      = *((M2C_UNK *) ((s8 *) &data_020e265c + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_020b4990(data_0210b8d0, temp_r1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x1C));
    return 1;
}
