/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200e774();
void func_020c3270();
void func_020c3264();
void func_02096f0c();
s32 func_020083b8();
s32 func_02019710();
void func_02004654();
void func_020045e4();
void func_0200df10();
void func_02050ed4();
void func_02008400();
void func_02096e4c();
void func_0200ea70();
void func_0200ea38();
void func_020207fc();
void func_0203d81c();
void func_020364cc();
void func_020caee4();
void func_020988b0();
void func_02024d1c();
void func_02098254();
void func_020dcc90();
void func_0209a81c();
void func_020f92d8();
void func_0201f320();
void func_0200e2e4();
void func_0203c858();
void func_020a84dc();
void func_0205ec94();
void func_0200eb08();
void func_020207ec();
extern u8 data_0215a134;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021def20;
extern M2C_UNK (***data_021e0de8)();
extern M2C_UNK data_021e1110;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e3434;
extern M2C_UNK data_021e3614;
extern M2C_UNK data_021e3e54;
extern M2C_UNK data_021e4bd8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_021ed084;
extern M2C_UNK data_021efca4;
extern M2C_UNK data_027e00c4;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e025c;
extern M2C_UNK data_027e02d4;
extern s32 data_027e06f4;
extern s32 data_027e06f8;
extern M2C_UNK data_027e0718;

void func_0201edf8(void *arg0) {
    u32 var_r4_2;
    u32 var_r4;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r0;
    s32 *var_r5_2;
    s32 *var_r5;
    M2C_UNK sp0;

    sp0 = arg0;
    func_0200e774((s32) &data_027e019c);
    if (M2C_FIELD(&data_027e025c, u8 *, 0xF) == 0) {
        func_020c3270((&data_027e06f8)[data_027e06f4] + 0xDE8);
        if (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) {
            func_020c3264((&data_027e06f8)[data_027e06f4] + 0xDE8);
        } else {
            var_r5 = &data_027e06f8;
            var_r4 = 0;
            do {
                temp_r0 = *var_r5;
                if (temp_r0 != 0) {
                    func_020c3264(temp_r0 + 0xDE8);
                }
                var_r4 += 1;
                var_r5 = (s32 *) ((s8 *) var_r5 + 4);
            } while (var_r4 < 2U);
        }
        func_02096f0c((s32) &data_021e4bd8);
    }
    var_r5_2 = &data_027e06f8;
    var_r4_2 = 0;
    do {
        temp_r6 = *var_r5_2;
        if (temp_r6 != 0) {
            temp_r7 = func_020083b8(temp_r6 + 0xE94);
            if ((var_r4_2 == func_02019710()) && (temp_r7 == 3)) {
                if ((M2C_FIELD(sp0, u8 *, 2) == 0) && (data_0215a134 != 0)) {
                    func_02004654((s32) &data_021726e0);
                    func_020045e4((s32) &data_021726e0);
                    func_0200df10((s32) &data_027e00c4);
                    data_0215a134 = 0;
                }
            } else if (temp_r7 != 3) {
                data_0215a134 = 1;
            }
            func_020083b8(temp_r6 + 0xEAC);
        }
        var_r4_2 += 1;
        var_r5_2 = (s32 *) ((s8 *) var_r5_2 + 4);
    } while (var_r4_2 < 2U);
    func_02050ed4((s32) &data_021e1a3c);
    func_02008400((&data_027e06f8)[data_027e06f4] + 0xE94);
    func_02008400((&data_027e06f8)[data_027e06f4] + 0xEAC);
    func_02096e4c((s32) &data_021e4bd8);
    func_0200ea70((s32) &data_027e019c);
    if (M2C_FIELD(&data_027e025c, u8 *, 0xF) == 0) {
        func_0200ea38((s32) &data_027e019c);
        func_020207fc((s32) &data_021def20);
        func_0203d81c((s32) &data_027e0718);
        func_020364cc((&data_027e06f8)[data_027e06f4]);
        func_020caee4();
        func_020988b0((s32) &data_021e3614);
        func_02024d1c((s32) &data_027e02d4);
        func_02098254((s32) &data_021e3e54);
        func_020dcc90((s32) &data_021ed084);
        func_0209a81c((s32) &data_021e3434);
        func_020f92d8((s32) &data_021efca4);
        func_0201f320((s32) sp0);
    }
    func_0200ea38((s32) &data_027e019c);
    func_0200e2e4((s32) &data_027e019c, 0);
    if (M2C_FIELD(sp0, s32 *, 0xC) != 2) {
        func_0203c858((s32) &data_027e0718);
        (**(s32 (***)()) data_021e0de8)(data_021e0de8);
    }
    func_0200ea70((s32) &data_027e019c);
    if (M2C_FIELD(&data_027e025c, u8 *, 0xF) == 0) {
        func_020a84dc((s32) &data_021ec7a8);
        func_0205ec94((s32) &data_021e1110);
    }
    func_0200eb08((s32) &data_027e019c);
    func_020207ec((s32) &data_021def20);
}
