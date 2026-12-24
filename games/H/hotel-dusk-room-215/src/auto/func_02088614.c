#include "m2c.h"

void func_020684c0();
void func_02068690();
extern M2C_UNK data_020e1c70;

void func_02088614(s32 arg0, s32 arg1, s32 arg2) {
    func_020684c0(arg0 + 0xA0, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), (s32) (s16) arg1, (s32) (s16) arg2, 0);
    func_02068690(arg0 + 0xA0);
}
