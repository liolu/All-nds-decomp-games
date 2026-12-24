/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020534cc(void *arg0, void *arg1) {
    s16 new_var;
    void *var_r3;
    new_var                        = (s16) (*((s32 *) (((s8 *) arg1) + 0x78)));
    *((s16 *) (((s8 *) arg0) + 0)) = (s16) (*((s32 *) (((s8 *) arg1) + 0x74)));
    *((s16 *) (((s8 *) arg0) + 2)) = new_var;
    var_r3                         = *((void **) (((s8 *) arg1) + 0x68));
    if (((void *) 0) != var_r3) {
        do {
            *((s16 *) (((s8 *) arg0) + 0)) += (s16) (*((s32 *) (((s8 *) var_r3) + 0x74)));
            *((s16 *) (((s8 *) arg0) + 2)) += (s16) (*((s32 *) (((s8 *) var_r3) + 0x78)));
            var_r3 = *((void **) (((s8 *) var_r3) + 0x68));
        } while (var_r3 != ((void *) 0));
    }
}
