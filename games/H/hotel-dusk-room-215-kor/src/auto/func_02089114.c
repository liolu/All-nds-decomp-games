#include "m2c.h"

s32 func_020078dc();
void func_02084254();
s32 func_02007d0c();
extern M2C_UNK data_020e2a2c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;

void func_02089114(void *arg0) {
    u32 temp_r0;

    func_020078dc(&data_020fde48);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        case 7:
            if (M2C_FIELD(&data_020fde48, s32 *, 0x60) != 0) {
                return;
            }
            M2C_FIELD(arg0, void **, 0x54) = arg0;
            func_02084254(&data_020fe9bc,
                          (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64), arg0 + 0x58, -1, -1);
            func_02007d0c(&data_020fde48, arg0 + 0x50);
            M2C_FIELD(arg0, s8 *, 0x84)  = 1;
            M2C_FIELD(arg0, u32 *, 0x18) = 0xAU;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            return;
    }
}
