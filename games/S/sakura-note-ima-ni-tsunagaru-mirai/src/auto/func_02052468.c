/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02033068();
extern M2C_UNK data_021b1b7c;
extern M2C_UNK data_021b1b9c;

void func_02052468(void *arg0) {
    u32 temp_r0;

    func_02033068(M2C_FIELD(arg0, s32 *, 0x102C), 0, arg0 + 4, 0x1000);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1028);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(&data_021b1b7c, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b7c, s32 *, 4) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 1:
        M2C_FIELD(&data_021b1b7c, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b7c, s32 *, 0xC) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 2:
        M2C_FIELD(&data_021b1b7c, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b7c, s32 *, 0x14) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 3:
        M2C_FIELD(&data_021b1b7c, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b7c, s32 *, 0x1C) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 4:
        M2C_FIELD(&data_021b1b9c, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b9c, s32 *, 4) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 5:
        M2C_FIELD(&data_021b1b9c, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b9c, s32 *, 0xC) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 6:
        M2C_FIELD(&data_021b1b9c, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b9c, s32 *, 0x14) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    case 7:
        M2C_FIELD(&data_021b1b9c, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1008) + M2C_FIELD(arg0, s32 *, 0x1010)) & 0x1FF);
        M2C_FIELD(&data_021b1b9c, s32 *, 0x1C) = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x100C) + M2C_FIELD(arg0, s32 *, 0x1014));
        return;
    }
}
