/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028a74(void *arg0, s32 arg1) {
    *((u16 *) (((s8 *) arg0) + 0x4E)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0x4E))) & (~arg1));
}
