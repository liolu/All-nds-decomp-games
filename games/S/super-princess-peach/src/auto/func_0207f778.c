/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_02159a04;
extern u8 data_0215b900;
extern M2C_UNK data_0215b904;

void func_0207f778(void) {
    data_0215b900 -= 1;
    data_02159a04 = *((M2C_UNK *) ((s8 *) &data_0215b904 + (data_0215b900 * 4)));
}
