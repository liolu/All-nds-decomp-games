/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01fff78c();
void func_0204f8dc(s32 arg0, s32 arg1) {
    int new_var;
    s32 new_var2;
    int new_var3;
    new_var  = 0xFFFFC800;
    new_var2 = arg1;
    new_var3 = 0xFFFFF800;
    func_01fff78c(arg0, arg1);
    *((s16 *) (((s8 *) arg1) + 0xA)) = (s16) ((*((s16 *) (((s8 *) arg1) + 0xA))) - 0x51);
    if (((s32) (*((s16 *) (((s8 *) arg1) + 0xA)))) < new_var3) {
        *((s16 *) (((s8 *) arg1) + 0xA)) = new_var3;
    }
    if (((s32) (*((s16 *) (((s8 *) arg1) + 4)))) < new_var) {
        *((s16 *) (((s8 *) new_var2) + 4)) = new_var;
    }
}
