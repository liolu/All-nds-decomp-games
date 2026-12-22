/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 *data_020ef1b8;

void func_02010da0(s32 *arg0) {
    if (data_020ef1b8 == NULL) {
        *arg0         = 0;
        data_020ef1b8 = arg0;
    }
}
