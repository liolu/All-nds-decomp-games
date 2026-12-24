/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov054_0222780c(void *arg0, s32 arg1, s32 arg2) {
    unsigned int new_var;
    if (arg1 != 0) {
        if (arg2 != 0) {
            *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFFDFFFF & ((*((s32 *) (((s8 *) arg0) + 0x70))) | 0x40000));
            return;
        }
        *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFFBFFFF & ((*((s32 *) (((s8 *) arg0) + 0x70))) | 0x20000));
        return;
    }
    *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFFBFFFF & (new_var = (*((s32 *) (((s8 *) arg0) + 0x70))) & 0xFFFDFFFF));
}
