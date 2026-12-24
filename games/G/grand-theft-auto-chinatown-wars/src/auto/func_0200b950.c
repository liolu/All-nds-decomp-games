/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002fb0();
s32 func_020013c4();
s32 func_02136ea8();
void func_02001880();
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_027e0154;
s32 func_0200b950(void *arg0, s32 arg1) {
    arg1 = func_02002fb0((s32) (&data_02172268), arg1, (s32) (&data_02171860), 0);
    if (arg1 != 0) {
        *((s16 *) (((s8 *) arg0) + 4)) = (s16) (((s32) (*((u16 *) (((s8 *) arg1) + 2)))) >> 0xF);
        *((u16 *) (((s8 *) arg0) + 6)) = (u16) (0x7FFF & (*((u16 *) (((s8 *) arg1) + 0))));
        *((u16 *) (((s8 *) arg0) + 8)) = (u16) (0x7FFF & (*((u16 *) (((s8 *) arg1) + 2))));
        *((s32 *) (((s8 *) arg0) + 0xC)) =
            func_020013c4((s32) (&data_027e0154), (*((u16 *) (((s8 *) arg0) + 6))) * (*((u16 *) (((s8 *) arg0) + 8))));
        func_02136ea8(arg1 + 4, *((s32 *) (((s8 *) arg0) + 0xC)),
                      (*((u16 *) (((s8 *) arg0) + 6))) * (*((u16 *) (((s8 *) arg0) + 8))));
        func_02001880(arg1);
        return 1;
    }
    return 0;
}
