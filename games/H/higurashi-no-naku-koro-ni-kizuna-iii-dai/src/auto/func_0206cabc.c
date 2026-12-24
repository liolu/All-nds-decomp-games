#include "m2c.h"

extern void *data_020ee394;
extern s32 data_0210f348;
extern M2C_UNK data_021137a4;
void func_0206cabc(s32 arg0, s32 arg1, s32 arg2) {
    s8 *new_var;
    s32 temp_r3;
    new_var                                    = ((s8 *) (&data_021137a4)) + 6;
    temp_r3                                    = arg0 + 0x6E;
    temp_r3                                    = (temp_r3 * 0x4C) + data_0210f348;
    *((s16 *) new_var)                         = (s16) (*((s16 *) (((s8 *) temp_r3) + 0x14)));
    *((s16 *) (((s8 *) (&data_021137a4)) + 8)) = (s16) (*((s16 *) (((s8 *) temp_r3) + 0x16)));
    if (arg2 == 0) {
        return;
    }
    *((s8 *) (((s8 *) data_020ee394) + 0xA)) = 0;
    *((s8 *) (((s8 *) data_020ee394) + 9))   = 0;
}
