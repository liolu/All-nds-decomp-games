#include "m2c.h"

void func_02066f04();
s32 func_02009c10();
s32 func_020596d8();
void func_0202ee88();
s32 func_0202ec9c();
extern M2C_UNK data_020b0580;

void func_02068ed8(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r5;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x790) << 0x12) >> 0x1F) == 0) {
        func_02066f04(arg0);
        return;
    }
    func_02009c10(0x0400006C);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x78E);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x78E) = (s16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x78E) != 0) {
        return;
    }
    temp_r5 = M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x34), s32 (**)(), 0x54)(M2C_FIELD(arg0, void ***, 0x34));
    temp_r0 = func_020596d8(arg0);
    if ((temp_r0 != 3) && (temp_r0 != 1)) {
        return;
    }
    if (temp_r5 != 0) {
        return;
    }
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x788));
    M2C_FIELD(arg0, s32 *, 0x788) = func_0202ec9c(&data_020b0580, 0x18, 0, 0x60, 0);
    M2C_FIELD(arg0, s16 *, 0x78E) = 0x20;
}
