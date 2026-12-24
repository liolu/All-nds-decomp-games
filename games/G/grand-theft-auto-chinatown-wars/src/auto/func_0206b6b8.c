/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206b6b8(void *arg0) {
    unsigned int var_r2;
    void ****new_var;
    void **temp_r0;
    new_var = (void ****) (((s8 *) arg0) + 4);
    temp_r0 = *(*new_var);
    if (temp_r0 != ((void *) 0)) {
        var_r2 = 0;
    } else {
        var_r2 = -1;
    }
    if ((var_r2 != (-1)) && (temp_r0 != ((void *) 0))) {
        (*((M2C_UNK(**)(void **, u32))(((s8 *) (*temp_r0)) + 8)))(temp_r0,
                                                                  ((u32) ((*((s32 *) (((s8 *) arg0) + 8))) * 4)) >> 2);
    }
}
