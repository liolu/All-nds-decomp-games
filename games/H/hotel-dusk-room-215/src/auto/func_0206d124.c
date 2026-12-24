#include "m2c.h"

s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_0206d124(void) {
    if ((func_02081550(&data_0210bc08, 0) != 0) && (func_02081550(&data_0210bc08, 1) != 0)) {
        return 1;
    }
    return 0;
}
