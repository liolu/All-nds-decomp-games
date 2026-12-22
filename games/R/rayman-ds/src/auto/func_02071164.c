/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020b8968;
extern s32 data_020b896c;
extern s32 data_020cf228;

void func_02071164(s32 arg0) {
    if (arg0 != 0) {
        data_020b896c = 0x2000;
        data_020b8968 = 0x400000;
    } else {
        data_020b896c = 0x1000;
        data_020b8968 = 0x100000;
    }
    data_020cf228 = 1;
}
