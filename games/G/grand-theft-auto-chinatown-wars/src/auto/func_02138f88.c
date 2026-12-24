/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02138ee8();
s32 func_02138f40();
s32 func_02138f88(s32 arg0, s32 arg1) {
    s32 sp0[2];

    if ((func_02138ee8((s32) sp0, arg1) != 0) && (func_02138f40(arg0, *(PAIR8 *) (sp0)) != 0)) {
        return 1;
    }
    return 0;
}
