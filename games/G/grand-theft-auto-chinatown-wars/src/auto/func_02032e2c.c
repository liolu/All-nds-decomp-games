/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02032e2c(void *arg0) {
    u8 temp_r3;
    temp_r3                           = (u8) (*((s32 *) (((s8 *) arg0) + 0x1F8)));
    *((u8 *) (((s8 *) arg0) + 0x165)) = temp_r3;
    *((u8 *) (((s8 *) arg0) + 0x166)) = temp_r3;
    temp_r3                           = (s8) (*((s32 *) (0x1FC + ((s8 *) arg0))));
    *((s8 *) (((s8 *) arg0) + 0x185)) = (s8) (*((s32 *) (((s8 *) arg0) + 0x1F8)));
    *((s8 *) (((s8 *) arg0) + 0x186)) = temp_r3;
}
