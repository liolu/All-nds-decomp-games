#include "m2c.h"

M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02050028();                /* extern */
M2C_UNK func_020505c4();                            /* extern */
M2C_UNK func_0205122c();                         /* extern */
M2C_UNK func_02057304();                      /* extern */
s32 func_020ab684();         /* extern */
extern M2C_UNK data_020c4400;

void func_02057dc8(void *arg0) {
    M2C_UNK (*temp_r2)(void *, void *);

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0) {
        func_020505c4();
        func_0205122c(M2C_FIELD(arg0, s32 *, 0x1B0));
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    }
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14)  = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02050028(M2C_FIELD(arg0, s32 *, 0x4C), 2);
    func_02050014(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    func_02057304(arg0 + 0x54);
    func_02057304(arg0 + 0x78);
    func_02057304(arg0 + 0x9C);
    func_02057304(arg0 + 0xC0);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x198) != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x1A4);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x190);
        }
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
        if (func_020ab684(&data_020c4400, M2C_FIELD(arg0, s32 *, 0x14), 8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x194) = 0;
            M2C_FIELD(arg0, s32 *, 0x190) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) (M2C_FIELD(arg0, s32 *, 0x130) + 1);
}
