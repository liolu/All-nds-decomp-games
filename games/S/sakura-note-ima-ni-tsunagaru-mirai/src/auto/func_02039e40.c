/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02037ad0();
s32 func_02037d74();
s32 func_02039060();
void func_020360f4();
s32 func_02036f84();
void func_02036cec();
s32 func_02037038();
s32 func_02035530();
void func_0203561c();
s32 func_020356ec();
void func_02038b9c();
void func_02034e28();
s32 func_02034e04();
void func_02037144();
void func_02039090();
void func_02034d74();
void func_02039d40();
extern M2C_UNK data_021ba59c;

s32 func_02039e40(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0xC) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1D8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1DC) = 0x100;
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0x40;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1DC) = func_02037ad0(arg0, M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x1F4);
        M2C_FIELD(arg0, s32 *, 0x1E0) = func_02037d74(arg0, M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x1F4);
    }
    func_020360f4(&data_021ba59c, func_02039060(arg0, 0), arg0 + 0x1B4);
    M2C_FIELD(arg0, s32 *, 0x234) = func_02036f84(arg0, M2C_FIELD(arg0, s32 *, 0x1DC), M2C_FIELD(arg0, s32 *, 0x1E0), arg0 + 0x1E4, arg0 + 0x1E8);
    func_02036cec(arg0, M2C_FIELD(arg0, s32 *, 0x234));
    if (func_02035530(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x24), func_02037038(arg0, M2C_FIELD(arg0, s32 *, 0x234), M2C_FIELD(arg0, s32 *, 0x1E4), M2C_FIELD(arg0, s32 *, 0x1E8)), arg0 + 0x23C, arg0 + 0x240) != 0) {
        func_0203561c(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x23C), M2C_FIELD(arg0, s32 *, 0x240));
        M2C_FIELD(arg0, s32 *, 0x20) = func_020356ec(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x23C), 0);
        func_02038b9c(arg0);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0xC) >> 0x1F) == 0) {
            func_02034e28(&data_021ba59c, temp_r1);
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1D8);
            if (temp_r1_2 != 0) {
                func_02037144(arg0, func_02034e04(&data_021ba59c, temp_r1_2), 0);
            }
            func_02039090(arg0, 0, arg0 + 0x220);
        } else {
            func_02034d74(&data_021ba59c, temp_r1);
        }
        func_02039d40(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x800);
        M2C_FIELD(arg0, s32 *, 0x264) = 1;
    }
    return 1;
}
