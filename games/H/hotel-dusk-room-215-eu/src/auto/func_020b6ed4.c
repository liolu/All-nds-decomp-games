#include "m2c.h"

s32 func_020b6de4();
s16 func_020b6ed4(void *arg0) {
    s16 temp_r2;
    s8 *new_var;
    new_var = (s8 *) arg0;
    temp_r2 = *((s16 *) (new_var + 0x11A8));
    if (temp_r2 != (-1)) {
        return temp_r2;
    }
    func_020b6de4(arg0, 0x270F);
    return *((s16 *) (new_var + 0x11A8));
}
