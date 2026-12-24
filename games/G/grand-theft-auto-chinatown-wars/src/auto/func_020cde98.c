/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cdeec();
void func_020cad80();
extern M2C_UNK data_027e021c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_020cde98(s32 arg0, unsigned int arg1) {
    s8 temp_r1;
    M2C_UNK *new_var;
    temp_r1 = *((s8 *) (((s8 *) arg0) + 0x14));
    if (((s32) temp_r1) > 0) {
        *((s8 *) (((s8 *) arg0) + 0x14)) = (s8) (temp_r1 - 1);
        func_020cdeec(arg0, (s32) (*((u16 *) (((s8 *) arg1) + 0x54))));
    }
    new_var = (M2C_UNK *) (((s8 *) (&data_027e06f8)) + (4 * data_027e06f4));
    if ((*new_var) == arg1) {
        if ((*((s32 *) (((s8 *) arg0) + 8))) == 1) {
            *((s32 *) (((s8 *) (&data_027e021c)) + 0x58)) = 1;
        } else {
            *((s32 *) (((s8 *) (&data_027e021c)) + 0x58)) = 2;
        }
    }
    func_020cad80(arg0, arg1);
}
