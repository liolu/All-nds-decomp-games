/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0217216c;
char func_020b6204(void *arg0) {
    s8 *new_var;
    s32 new_var2;
    new_var2                       = (s32) ((*((u16 *) (((s8 *) (&data_0217216c)) + 0xA))) << 0xC);
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) ((*((u16 *) (((s8 *) (&data_0217216c)) + 8))) << 0xC);
    *((s32 *) (((s8 *) arg0) + 4)) = new_var2;
    *((s32 *) (((s8 *) arg0) + 8)) = 0;
}
