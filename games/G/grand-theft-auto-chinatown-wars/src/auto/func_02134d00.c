/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02134d50();
extern M2C_UNK data_021f948c;
extern M2C_UNK data_021f9490;
extern M2C_UNK data_021f9494;

void func_02134d00(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                                    = arg0 * 0xC;
    *(s32 *) ((s8 *) &data_021f948c + temp_r4) = arg1;
    *(s32 *) ((s8 *) &data_021f9494 + temp_r4) = arg2;
    func_02134d50(1 << (arg0 + 3));
    *(s32 *) ((s8 *) &data_021f9490 + temp_r4) = 1;
}
