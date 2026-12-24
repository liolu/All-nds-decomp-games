/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002910(void *arg0) {
    int new_var2;
    u16 *new_var;
    *((u16 *) (((s8 *) arg0) + 0)) = (u16) (0xFFFFC000 & (*((u16 *) (((s8 *) arg0) + 0))));
    new_var                        = (u16 *) (((s8 *) arg0) + 0);
    new_var2                       = 0xFFFF7FFF >> 1;
    *((u16 *) (((s8 *) arg0) + 0)) = (u16) ((*new_var) & 0xFFFF7FFF);
    *new_var                       = (u16) ((((long) 0xFFFF7FFF) >> 1) & (*new_var));
    *((s8 *) (((s8 *) arg0) + 2))  = (float) 0xFF;
}
