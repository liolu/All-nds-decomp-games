/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d5410;
extern s32 data_020d5418;
extern s32 data_020d541c;
extern s32 data_020d5420;

void func_02006be4(s32 arg0) {
    if (arg0 == data_020d541c) {
        data_020d5420 = 0;
        return;
    }
    if (arg0 == data_020d5418) {
        data_020d5410 = 0;
    }
}
