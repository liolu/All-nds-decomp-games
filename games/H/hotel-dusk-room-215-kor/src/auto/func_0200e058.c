#include "m2c.h"

M2C_UNK func_0200e528();                      /* extern */
M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;

void func_0200e058(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    func_02085000(&data_020fe9bc, 1, 0, 0x119A, 0x1F, 7, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 7, 0, M2C_FIELD(arg0, s16 *, 0x170), 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1000, 0x1F, 0,
                  0x7FFF, 0, -1);
    if ((func_02098c64(&data_02104afc) == 0) && (M2C_FIELD(arg0, s16 *, 0x170) == 0)) {
        if ((s32) M2C_FIELD(arg0, s16 *, 0x174) > 0) {
            func_02085000(&data_020fe9bc, 6, 8, 0xE66, 0x1F, 8, 0x7FFF, 0);
        }
    }
    if (func_02098c64(&data_02104afc) != 0) {
        func_0200e528(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0 > 0) {
        func_02085000(&data_020fe9bc, 1, 0, 0x99A, (s32) temp_r0, 7, 0x7FFF, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0_2 >= 0) {
        return;
    }
    func_02085000(&data_020fe9bc, 1, 1, 0x99A, (s32) (s16) (0 - temp_r0_2), 7, 0x7FFF, 0);
}
