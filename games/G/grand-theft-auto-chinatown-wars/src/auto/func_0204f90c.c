/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01fff78c();
void func_0204f90c(char arg0, s32 arg1) {
    s8 *new_var2;
    int new_var3;
    int new_var;
    func_01fff78c(arg0, arg1);
    new_var                          = 0xFFFFF800;
    *((s16 *) (((s8 *) arg1) + 0xA)) = (s16) ((*((s16 *) (((s8 *) arg1) + 0xA))) - 0x28);
    if (((s32) (*((s16 *) (((s8 *) arg1) + 0xA)))) < new_var) {
        *((s16 *) (0xA + ((s8 *) arg1))) = new_var;
    }
    new_var3 = 0xFFFF9000;
    if (((s32) (*((s16 *) ((new_var2 = (s8 *) arg1) + 4)))) < new_var3) {
        *((s16 *) (new_var2 + 4)) = new_var3;
    }
    if (((s32) (*((s16 *) (new_var2 + 0x12)))) < 0) {
        *((s16 *) (new_var2 + 0x12)) = 0;
    }
    if (((*((s16 *) (0xA8 + ((s8 *) arg0)))) != 0) || ((*((s16 *) (((s8 *) arg0) + 0xAA))) != 0)) {
        *((s16 *) (new_var2 + 6)) = (s16) (((s32) ((*((s16 *) (new_var2 - (-6)))) * 0xF33)) >> 0xC);
        *((s16 *) (new_var2 + 8)) = (s16) (((s32) (0xF33 * (*((s16 *) (new_var2 + 8))))) >> 0xC);
    }
}
