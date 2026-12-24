/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020ed8ec(void *arg0) {
    unsigned int var_r2;
    void **temp_r0;
    temp_r0 = *(*((void ****) (((s8 *) arg0) + 0x43C)));
    if (temp_r0 != ((void *) 0)) {
        var_r2 = 0;
    } else {
        var_r2 = -1;
    }
    if (var_r2 != (-1)) {
        if (temp_r0 != ((void *) 0)) {
            (*((M2C_UNK(**)())(((s8 *) (*temp_r0)) + 4)))(temp_r0);
        }
        func_01ff80c4((s32) (arg0 + 0x43C), 0);
    }
}
