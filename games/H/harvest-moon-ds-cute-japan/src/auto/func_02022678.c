#include "m2c.h"
s32 func_02022678(s32 *arg0, s32 arg1) {
    arg1 = arg1 - 1;
    return ~arg1 & (*arg0 + arg1);
}
