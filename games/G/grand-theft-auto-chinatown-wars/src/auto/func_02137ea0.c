/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135688();
s32 func_021366d4();
M2C_UNK func_021366e8();
void func_02137ea0(void *arg0, s32 arg1) {
    int new_var;
    s32 temp_r6;
    void *temp_r0;
    void **temp_r1;
    new_var = 0x4F;
    temp_r6 = func_021366d4();
    temp_r0 = *((void **) (((s8 *) arg0) + 0));
    temp_r1 = *((void ***) (((s8 *) arg0) + 4));
    if (temp_r0 != ((void *) 0)) {
        *((void ***) (((s8 *) temp_r0) + 4)) = temp_r1;
    }
    if (temp_r1 != ((void *) 0)) {
        *temp_r1 = temp_r0;
    }
    *((void **) (((s8 *) arg0) + 0))  = (void *) 0;
    *((void ***) (((s8 *) arg0) + 4)) = (void *) 0;
    *((s32 *) (((s8 *) arg0) + 0xC))  = (s32) ((*((s32 *) (((s8 *) arg0) + 0xC))) & (~new_var));
    *((s32 *) (((s8 *) arg0) + 0x14)) = arg1;
    func_02135688(arg0 + 0x18);
    func_021366e8(temp_r6);
}
