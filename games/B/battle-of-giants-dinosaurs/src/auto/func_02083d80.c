/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02083d80(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_02083d80(arg0, M2C_FIELD(arg1, void **, 0));
        func_02083d80(arg0, M2C_FIELD(arg1, void **, 4));
    }
}
