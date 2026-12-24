/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001068();
void func_020011c4();
void func_020010ec();
s32 func_02001164(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r2;
    void *temp_r2_2;
    s8 *new_var;
    func_02001068(arg0);
    *((s32 *) (((s8 *) arg0) + 4))    = (s32) (0x6FFFFFFF & (*((s32 *) (((s8 *) arg0) + 4))));
    temp_r2                           = arg0 + (*((s32 *) (((s8 *) arg0) + 0)));
    *((s32 *) (((s8 *) temp_r2) + 4)) = (s32) (0xDFFFFFFF & (*((s32 *) (((s8 *) temp_r2) + 4))));
    new_var                           = (s8 *) arg0;
    temp_r2                           = new_var + 4;
    if ((*((s32 *) (new_var + 4))) & 0x0FFFFFFF) {
        temp_r2_2                           = arg0 - (0x0FFFFFFF & (*((s32 *) temp_r2)));
        *((s32 *) (((s8 *) temp_r2_2) + 4)) = (s32) (0xBFFFFFFF & (*((s32 *) (((s8 *) temp_r2_2) + 4))));
    }
    func_020011c4(arg0, arg1, arg2);
    func_020010ec(arg0, 0);
    return arg0 + 8;
}
