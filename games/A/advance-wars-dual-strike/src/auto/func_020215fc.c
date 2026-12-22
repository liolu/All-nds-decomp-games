/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022c9528;
extern s32 data_022c9530;

s32 func_020215fc(s32 arg0) {
    s32 temp_ip;

    temp_ip       = data_022c9530 + arg0;
    data_022c9530 = temp_ip;
    data_022c9528 += arg0;
    if (temp_ip >= 8) {
        data_022c9530 = temp_ip - 8;
        return 1;
    }
    return 0;
}
