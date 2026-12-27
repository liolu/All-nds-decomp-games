#include "m2c.h"
s32 func_020afed4(void);
s32 func_020afef4(void);
extern s32 data_0214abd0[][3];
s32 func_02034ce0(void) {
    s32 a = func_020afed4();
    return data_0214abd0[a][func_020afef4()];
}
