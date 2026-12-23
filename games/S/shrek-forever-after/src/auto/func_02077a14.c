/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_0214697c;
extern s32 data_02146980;

void func_02077a14(s32 *arg0) {
    s32 var_r1;

    if (data_02146980 != 0) {
        var_r1 = data_0214697c;
    } else {
        var_r1 = 0;
    }
    *arg0 = var_r1;
}
