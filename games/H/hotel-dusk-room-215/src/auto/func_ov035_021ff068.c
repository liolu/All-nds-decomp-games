#include "m2c.h"

s32 func_02026a44();
void func_ov035_021ff068(void *arg0) {
    s8 *new_var;
    if ((*((s16 *) (((s8 *) arg0) + 0x19E54))) == (-1)) {
        return;
    }
    new_var = (s8 *) arg0;
    if (func_02026a44((s32) (arg0 + 0xC), 6, 0, (s32) (arg0 + 0x1C54), 0xC000, 1, 0) != 0) {
        *((s16 *) (new_var + 0x19E54)) = -1;
    }
}
