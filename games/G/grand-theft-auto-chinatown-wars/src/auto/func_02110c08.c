/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110dd4();
s32 _s32_div_f();
void func_02110bbc();
void func_02110c08(void *arg0, s32 arg1, s32 arg2) {
    s8 *new_var;
    M2C_UNK sp8;
    new_var = (s8 *) arg0;
    func_02110bbc((s32) arg0, arg1,
                  _s32_div_f(func_02110dd4(arg1, *((s32 *) (((s8 *) arg0) + 0x14)), *((s32 *) (new_var + 0)),
                                           *((s32 *) (((s8 *) arg0) + 8)), arg2, &sp8) -
                                 (*((s32 *) (new_var + 0x14))),
                             *((s32 *) (new_var + 8))));
}
