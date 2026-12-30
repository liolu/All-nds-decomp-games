#include "m2c.h"

void func_020693f8();
void func_020695c8();
extern M2C_UNK data_020e480c;

void func_02089e28(s32 arg0, s32 arg1, s32 arg2) {
    func_020693f8(arg0 + 0xA0, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e480c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), (s32) (s16) arg1, (s32) (s16) arg2, 0);
    func_020695c8(arg0 + 0xA0);
}
