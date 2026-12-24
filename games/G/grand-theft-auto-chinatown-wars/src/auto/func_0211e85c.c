/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143940();
s32 func_021115a8();
s32 func_0211d650();
extern M2C_UNK data_0216f37c;
s32 func_0211e85c(void *arg0, s32 arg1, s32 arg2) {
    s8 *new_var;
    s32 sp0;
    if ((*((s32 *) (((s8 *) arg0) + 0x34))) == 0) {
        return 1;
    }
    if (arg2 != 8) {
        return 1;
    }
    if (func_02143940(arg1, (s32) (&data_0216f37c), 4) != 0) {
        return 1;
    }
    new_var                 = (s8 *) (&sp0);
    *((u8 *) (new_var + 0)) = (u8) (*((u8 *) (((s8 *) arg1) + 4)));
    *((u8 *) (new_var + 1)) = (u8) (*((u8 *) (((s8 *) arg1) + 5)));
    *((u8 *) (new_var + 2)) = (u8) (*((u8 *) (((s8 *) arg1) + 6)));
    *((u8 *) (3 + new_var)) = (u8) (*((u8 *) (((s8 *) arg1) + 7)));
    if (func_0211d650((s32) arg0, func_021115a8() - sp0) != 0) {
        return 1;
    }
    return 0;
}
