#include "m2c.h"

s32 func_020680c4();
s32 func_0206306c();
extern M2C_UNK data_02103dd0;
extern M2C_UNK data_021059d0;
extern u8 data_0210f388;
void func_0205f1a8(s32 arg0, s32 arg1) {
    u16 *new_var;
    int new_var2;
    if (func_020680c4(arg0, arg1) == 0) {
        return;
    }
    new_var                                       = (u16 *) (((s8 *) (&data_021059d0)) + 0x9E);
    *((s16 *) (((s8 *) (&data_02103dd0)) + 0x28)) = 0;
    *((u16 *) (((s8 *) (&data_02103dd0)) + 0x2E)) = (u16) (*((u16 *) (((s8 *) (&data_021059d0)) + 0xA0)));
    if (((u32) (*new_var)) <= 5U) {
        new_var2                                      = (*((u16 *) (((s8 *) (&data_021059d0)) + 0x9E))) - 1;
        *((u16 *) (((s8 *) (&data_02103dd0)) + 0x2A)) = 0U;
        *((s16 *) (((s8 *) (&data_02103dd0)) + 0x2C)) = (s16) new_var2;
    } else {
        if (((u32) (*((u16 *) (((s8 *) (&data_02103dd0)) + 0x2E)))) > 2U) {
            if (((s32) (*((u16 *) (((s8 *) (&data_02103dd0)) + 0x2E)))) >=
                ((s32) ((*((u16 *) (((s8 *) (&data_021059d0)) + 0x9E))) - 2))) {
                *((u16 *) (((s8 *) (&data_02103dd0)) + 0x2A)) = (u16) ((*new_var) - 5);
            } else {
                *((u16 *) (((s8 *) (&data_02103dd0)) + 0x2A)) = (u16) ((*((u16 *) (((s8 *) (&data_02103dd0)) + 0x2E))) - 2);
            }
        } else {
            *((u16 *) (((s8 *) (&data_02103dd0)) + 0x2A)) = 0U;
        }
        *((s16 *) (((s8 *) (&data_02103dd0)) + 0x2C)) = (s16) (4 + (*((u16 *) (((s8 *) (&data_02103dd0)) + 0x2A))));
    }
    data_0210f388 += 1;
    func_0206306c();
}
