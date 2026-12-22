/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s32 data_0210ecac;
extern s32 data_0210ecb4;
extern M2C_UNK data_0210ecb8;

s32 func_02035dc0(void) {
    if ((s32) data_0210ecac >= (s32) data_0210ecb4) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_0210ecb8 + (data_0210ecac * 4)));
}
