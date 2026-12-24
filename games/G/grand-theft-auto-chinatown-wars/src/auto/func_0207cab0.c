/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073e4c();
void func_02073edc();
void func_02044be4();
void func_0207cab0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    s16 new_var;
    if ((*((s32 *) (((s8 *) arg0) + 0xC))) != 0) {
        func_02073e4c((s32) arg0, arg1, arg2);
        func_02073edc((s32) arg0, arg1, arg2);
    }
    temp_r0                              = *((void **) (((s8 *) arg2) + 0));
    *((s8 *) (((s8 *) temp_r0) + 0x61))  = 1;
    new_var                              = (s16) (*((s16 *) (((s8 *) arg0) + 0x10)));
    *((s8 *) (((s8 *) temp_r0) + 0x99))  = 1;
    *((s16 *) (((s8 *) temp_r0) + 0x1C)) = new_var;
    func_02044be4((s32) temp_r0, 0, 0);
    *((s8 *) (((s8 *) (*((void **) (((s8 *) arg2) + 0)))) + 0x66)) = 0;
    *((s8 *) (((s8 *) arg2) + 4))                                  = 0;
}
