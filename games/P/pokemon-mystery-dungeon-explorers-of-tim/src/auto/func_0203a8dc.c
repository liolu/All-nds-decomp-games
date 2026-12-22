#include "m2c.h"

s8 func_02026fdc();                          /* extern */
extern s8 *data_020a85ec;

s32 func_0203a8dc(void) {
    *data_020a85ec = func_02026fdc(0);
    return 1;
}
