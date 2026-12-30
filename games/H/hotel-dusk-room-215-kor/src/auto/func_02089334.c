#include "m2c.h"

void func_020690b8();
void func_02069288();
extern M2C_UNK data_020e2a2c;

void func_02089334(s32 arg0, s32 arg1, s32 arg2) {
    func_020690b8(arg0 + 0xA0, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), (s32) (s16) arg1, (s32) (s16) arg2, 0);
    func_02069288(arg0 + 0xA0);
}
