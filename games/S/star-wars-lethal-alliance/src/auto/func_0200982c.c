#include "m2c.h"

extern s32 data_020d5bb0;
extern s32 data_020d5bb4;
extern s32 data_020d5bb8;
extern s32 data_020d5bbc;
extern s32 data_020e1b28;

s32 func_0200982c(s32 *arg0) {
    s32 var_r3;

    var_r3 = *arg0;
    if ((var_r3 < 0) && (var_r3 & data_020d5bbc)) {
        var_r3 += data_020e1b28;
    }
    return (s32) (var_r3 & (data_020d5bb0 | data_020d5bb8)) >> data_020d5bb4;
}
