/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020229b4(void *arg0, void *arg1) {
    s16 new_var;
    new_var                           = *((s16 *) (((s8 *) arg1) + 0x16));
    *((s16 *) (((s8 *) arg0) + 0x3C)) = (s16) (*((s16 *) (((s8 *) arg1) + 0x14)));
    *((s16 *) (((s8 *) arg0) + 0x3E)) = (s16) new_var;
}
