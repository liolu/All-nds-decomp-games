#include "m2c.h"

extern s32 *data_027e0378;

void func_0201823c(s32 *arg0) {
    if (data_027e0378 == NULL) {
        *arg0         = 0;
        data_027e0378 = arg0;
    }
}
