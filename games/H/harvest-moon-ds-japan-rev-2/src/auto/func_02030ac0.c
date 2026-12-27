#include "m2c.h"
s32 func_020b2314(void);
s32 func_020b22e4(void);
extern s32 data_02155d10[][3];
s32 func_02030ac0(void) {
    s32 a = func_020b2314();
    return data_02155d10[a][func_020b22e4()];
}
