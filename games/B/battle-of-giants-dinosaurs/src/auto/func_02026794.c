/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020d0ba0;
extern s32 data_020d0ba4;
extern s32 data_020d0ba8;
extern s32 data_020d0bac;

void func_02026794(s32 arg0) {
    if (arg0 == data_020d0bac) {
        data_020d0ba8 = data_020d0bac;
        if (data_020d0ba0 == 0) {
            data_020d0ba4 = data_020d0bac;
            return;
        }
        data_020d0ba4 = data_020d0ba0;
        return;
    }
    data_020d0ba8 = data_020d0ba0;
    if (data_020d0bac == 0) {
        data_020d0ba4 = data_020d0ba0;
        return;
    }
    data_020d0ba4 = data_020d0bac;
}
