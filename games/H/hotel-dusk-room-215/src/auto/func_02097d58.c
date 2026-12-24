#include "m2c.h"

void func_02097d58(s32 arg0, s32 arg1) {
    int new_var;
    void *temp_r1;
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x12) {
        return;
    }
    new_var                                           = 4 * arg1;
    temp_r1                                           = arg0 + new_var;
    *((s16 *) (((s8 *) (arg0 + (4 * arg1))) + 0xCA4)) = -1;
    *((s8 *) (((s8 *) temp_r1) + 0xCA6))              = -1;
}
