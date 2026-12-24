/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_02137fdc;
extern s32 data_02137fe4;

s32 func_0205e270(void) {
    if (data_02137fdc != 0) {
        data_02137fe4 += 1;
    } else {
        data_02137fe4 = 0;
    }
    if ((s32) data_02137fe4 > 0x1E) {
        data_02137fe4 = 0x1F;
        return 1;
    }
    return 0;
}
