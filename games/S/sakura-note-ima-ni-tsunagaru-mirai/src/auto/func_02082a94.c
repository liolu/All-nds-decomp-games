#include "m2c.h"

void *func_020565f4();                     /* extern */
M2C_UNK func_0206bd54();          /* extern */
M2C_UNK func_02082b40();            /* extern */
extern M2C_UNK data_021b1b9c;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c163c;

void *func_02082a94(void *arg0) {
    void *temp_r0;

    temp_r0                               = func_020565f4(&data_021c1518);
    M2C_FIELD(&data_021b1b9c, s32 *, 8)   = 0;
    M2C_FIELD(&data_021b1b9c, s32 *, 0xC) = 0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x790) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x790) & ~1);
    }
    func_02082b40(arg0, arg0 + 4, arg0 + 0x64);
    M2C_FIELD((void *) 0x04000000, s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | (M2C_FIELD(arg0, s32 *, 0x1B8) << 8));
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | (M2C_FIELD(arg0, s32 *, 0x1BC) << 8));
    func_0206bd54(&data_021c163c, 0);
    return arg0;
}
