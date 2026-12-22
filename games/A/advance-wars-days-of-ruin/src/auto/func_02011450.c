#include "m2c.h"

extern u16 data_02130660;

s32 func_02011450(void) {
    if (data_02130660 != 0) {
        return 0;
    }
    return 3;
}
