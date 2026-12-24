/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111960();
void func_02110af8(void *arg0) {
    s8 *new_var;
    s32 temp_r2;
    temp_r2            = (*((s32 *) (((s8 *) arg0) + 4))) + (*((s32 *) (((s8 *) arg0) + 0xC)));
    new_var            = ((s8 *) arg0) + 4;
    *((s32 *) new_var) = temp_r2;
    *((s32 *) (((s8 *) arg0) + 0x14)) =
        func_02111960(*((s32 *) (((s8 *) arg0) + 0x14)), temp_r2 * (*((s32 *) (((s8 *) arg0) + 8))));
}
