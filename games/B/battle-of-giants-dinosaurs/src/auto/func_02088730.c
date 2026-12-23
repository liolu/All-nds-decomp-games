/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020bb30c;

s32 func_02088730(void) {
    s32 temp_r2;

    temp_r2       = data_020bb30c + 1;
    data_020bb30c = temp_r2;
    if (temp_r2 == -1) {
        data_020bb30c = temp_r2 + 1;
    }
    return data_020bb30c;
}
