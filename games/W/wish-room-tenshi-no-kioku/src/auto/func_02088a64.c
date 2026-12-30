#include "m2c.h"

void func_02068958();
void func_02068b28();
extern M2C_UNK data_020e200c;

void func_02088a64(s32 arg0, s32 arg1, s32 arg2) {
    func_02068958(arg0 + 0xA0, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e200c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), (s32) (s16) arg1, (s32) (s16) arg2, 0);
    func_02068b28(arg0 + 0xA0);
}
