#include "m2c.h"

extern s32 data_02159a04;
extern u8 data_0215b900;
extern M2C_UNK data_0215b904;

void func_0207f7ac(void) {
    u8 temp_ip;

    temp_ip                                                = data_0215b900;
    data_0215b900                                          = temp_ip + 1;
    *((M2C_UNK *) ((s8 *) &data_0215b904 + (temp_ip * 4))) = data_02159a04;
}
