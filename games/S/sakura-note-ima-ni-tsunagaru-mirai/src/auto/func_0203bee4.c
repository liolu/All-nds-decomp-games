#include "m2c.h"

void func_0203bb84();
void func_0201aebc();
void func_0201af78();
void func_0203bee4(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = arg0 + 0x11C;
    func_0203bb84(arg0, arg0 + 0x2FC, 0, 0);
    func_0203bb84(arg0, arg0 + 0x38C, 0, 1);
    func_0201aebc(temp_r4);
    func_0201af78(temp_r4, arg0 + 0x2FC);
    func_0201af78(temp_r4, arg0 + 0x38C);
    M2C_FIELD(temp_r4, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x84) | 0x15);
    M2C_FIELD(temp_r4, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x88) = 1;
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x80) = -0x1000;
    temp_r4_2 = arg0 + 0x1BC;
    func_0203bb84(arg0, arg0 + 0x344, 1, 0);
    func_0203bb84(arg0, arg0 + 0x3D4, 1, 1);
    func_0201aebc(temp_r4_2);
    func_0201af78(temp_r4_2, arg0 + 0x344);
    func_0201af78(temp_r4_2, arg0 + 0x3D4);
    M2C_FIELD(temp_r4_2, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x84) | 3);
    M2C_FIELD(temp_r4_2, s16 *, 0x88) = 1;
    M2C_FIELD(temp_r4_2, s32 *, 0x80) = -0x1000;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    temp_r4_3 = arg0 + 0x25C;
    func_0203bb84(arg0, arg0 + 0x41C, 2, 0);
    func_0203bb84(arg0, arg0 + 0x464, 2, 1);
    func_0201aebc(temp_r4_3);
    func_0201af78(temp_r4_3, arg0 + 0x41C);
    func_0201af78(temp_r4_3, arg0 + 0x464);
    M2C_FIELD(temp_r4_3, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0x84) | 3);
    M2C_FIELD(temp_r4_3, s16 *, 0x88) = 1;
    M2C_FIELD(temp_r4_3, s32 *, 0x80) = -0x100;
}
