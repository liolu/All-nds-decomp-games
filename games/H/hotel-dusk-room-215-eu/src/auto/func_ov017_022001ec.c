#include "m2c.h"

s32 func_02082d64();
void func_020079d8();
void func_02082970();
void func_02065c08();
void func_02065c90();
s32 func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208a800(s32, s32, f32, s32, s32);
void func_0208aa68();
void func_0208aa84();
void func_0208aa4c();
void func_0208aaa0();
s32 func_02098d00();
void func_020bdde4();
void func_020c0bf4();
s32 func_01ff9880();
s32 func_020800bc();
void func_020820f0();
void func_020821b8();
void func_01ff98f8();
void func_02027280();
s32 func_02027334();
void func_0208f394();
s32 func_02080394();
void func_020cfff8();
void func_0207fdf4();
void func_02082b04();
s32 func_020c4f40();
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov017_02201a18;
extern M2C_UNK data_ov017_02201a34;
extern M2C_UNK data_ov017_02201a50;
extern M2C_UNK data_ov017_02201a5c;

s32 func_ov017_022001ec(s32 arg0) {
    s32 spC[4];
    void *temp_r0;

    if (func_02082d64(&data_0210f110, 1) == 0) {
        return 0;
    }
    func_020079d8(&data_02100ee8);
    func_02082970(&data_0210f110, 1, 0);
    func_02065c08(arg0);
    func_02065c90(arg0);
    func_0208a778(arg0 + 0x2DC, 0, 0, 0);
    func_0208a7c0(arg0 + 0x2DC, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x2DC, 1);
    func_0208a800(arg0 + 0x2DC, 0x1E, 1.3350785f, 0x40D00000, 0x40F00000);
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x7000;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    func_0208aa68(arg0 + 0x2DC, arg0 + 0x2AC);
    func_0208aa84(arg0 + 0x2DC, arg0 + 0x2C4);
    func_0208aa4c(arg0 + 0x2DC, arg0 + 0x2D0);
    func_0208aaa0(arg0 + 0x2DC, arg0 + 0x2B8);
    if (func_02098d00(&data_02107b98) != 0) {
        func_020bdde4(spC, 0, -0x1000);
        func_020c0bf4(0x04001020, spC, 0x80, 0x60, 1, 1);
        func_020c0bf4(0x04001030, spC, 0x80, 0x60, 1, 1);
    }
    func_01ff9880(arg0 + 0xC450, &data_ov017_02201a18, &data_ov017_02201a34);
    func_020800bc(&data_02100d78, 8, 0, &data_ov017_02201a50, arg0 + 0xC450);
    func_020820f0(&data_0210f110, 1, 2);
    func_020821b8(&data_0210f110, 1, 2, 8, 0, 2);
    func_020800bc(&data_02100d78, 8, 1, &data_ov017_02201a5c, arg0 + 0xC450);
    func_020820f0(&data_0210f110, 1, 3);
    func_020821b8(&data_0210f110, 1, 3, 8, 1, 3);
    func_01ff98f8(arg0 + 0xC450);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 1, -1);
    func_0208f394(&data_0210ac48, 0x12, 1, 0, 0);
    M2C_FIELD(arg0, s16 *, 0xC43E) = 0;
    M2C_FIELD(arg0, s8 *, 0xC440)  = 0;
    temp_r0                        = (void *) func_02080394(&data_02100d78, 8, 0);
    func_020cfff8(arg0 + 0x438, M2C_FIELD(temp_r0, s32 *, 8), 0xC000);
    func_0207fdf4(temp_r0);
    func_02082b04(&data_0210f110, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s32 *, 0xC444) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0xC448) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xC44C) = 0x269EC3;
    return 1;
}
