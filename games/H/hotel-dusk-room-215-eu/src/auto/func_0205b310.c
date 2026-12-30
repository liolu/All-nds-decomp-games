#include "m2c.h"

void func_0205b438();
void func_0205b310(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6) {
    s32 temp_ip;
    void *temp_lr;

    temp_lr = arg0 + arg1;
    if ((M2C_FIELD(temp_lr, u8 *, 0x1FC) != 0) && (M2C_FIELD(temp_lr, u8 *, 0x1FE) != 0)) {
        temp_ip = ((struct {
                      u8 p[0x114];
                      s32 v[1];
                  } *) (arg0))
                      ->v[arg1];
        if ((temp_ip > 0) && (temp_ip < 0x12)) {
            func_0205b438(arg0, (s16) arg1, arg2, arg3, arg4, arg6);
            return;
        }
        if ((s32) ((struct {
                u8 p[0x11C];
                s32 v[1];
            } *) (arg0))
                ->v[arg1] < 0) {
            return;
        }
        func_0205b438(arg0, (s16) arg1, arg2, arg3, arg4, arg6);
    }
}
