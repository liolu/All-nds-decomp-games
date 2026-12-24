#include "m2c.h"

s32 func_02054584(void *arg0, void *arg1) {
    s32 temp_r1;
    temp_r1 = (*((u8 *) (((s8 *) arg1) + 3))) |
              ((((*((u8 *) (((s8 *) arg1) + 0))) << 0x18) | ((*((u8 *) (((s8 *) arg1) + 1))) << 0x10)) |
               ((*((u8 *) (((s8 *) arg1) + 2))) << 8));
    if (temp_r1 == 0) {
        return 0;
    }
    return (*((s32 *) (((s8 *) arg0) + 0x1C))) + temp_r1;
}
