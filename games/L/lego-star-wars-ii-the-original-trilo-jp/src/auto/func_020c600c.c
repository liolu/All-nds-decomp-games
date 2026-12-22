/* compiler: 2.0/base */
#include "m2c.h"

extern s32 *data_0211589c;

void func_020c600c(s32 *arg0) {
    if (data_0211589c == NULL) {
        *arg0         = 0;
        data_0211589c = arg0;
    }
}
