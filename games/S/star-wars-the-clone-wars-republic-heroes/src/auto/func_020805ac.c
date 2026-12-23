/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 (*data_020aadac)(s32, s32, s32);

void func_020805ac(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *arg0 = data_020aadac(arg2, arg3, 0);
}
