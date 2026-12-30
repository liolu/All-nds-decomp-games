#include "m2c.h"

s32 func_02082270();
void func_0200791c();
void func_02081e7c();
void func_020658e0();
void func_02065968();
s32 func_02089c84();
void func_02089ccc();
void func_02089ce4();
void func_02089d0c(s32, s32, f32, s32, s32);
void func_02089f74();
void func_02089f90();
void func_02089f58();
void func_02089fac();
s32 func_02098c64();
void func_020bc928();
void func_020bfc28();
s32 func_01ff9880();
s32 func_0207f5c8();
void func_020815fc();
void func_020816c4();
void func_01ff98f8();
void func_02026c24();
s32 func_02026cd8();
void func_0208f3e8();
s32 func_0207f8a0();
void func_020ce2a4();
void func_0207f300();
void func_02082010();
s32 func_020c2cdc();
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov017_021fef74;
extern M2C_UNK data_ov017_021fef90;
extern M2C_UNK data_ov017_021fefac;
extern M2C_UNK data_ov017_021fefb8;

s32 func_ov017_021fd7ac(s32 arg0) {
    s32 spC[4];
    void *temp_r0;

    if (func_02082270(&data_0210c074, 1) == 0) {
        return 0;
    }
    func_0200791c(&data_020fde48);
    func_02081e7c(&data_0210c074, 1, 0);
    func_020658e0(arg0);
    func_02065968(arg0);
    func_02089c84(arg0 + 0x2DC, 0, 0, 0);
    func_02089ccc(arg0 + 0x2DC, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x2DC, 1);
    func_02089d0c(arg0 + 0x2DC, 0x1E, 1.3350785f, 0x40D00000, 0x40F00000);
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
    func_02089f74(arg0 + 0x2DC, arg0 + 0x2AC);
    func_02089f90(arg0 + 0x2DC, arg0 + 0x2C4);
    func_02089f58(arg0 + 0x2DC, arg0 + 0x2D0);
    func_02089fac(arg0 + 0x2DC, arg0 + 0x2B8);
    if (func_02098c64(&data_02104afc) != 0) {
        func_020bc928(spC, 0, -0x1000);
        func_020bfc28(0x04001020, spC, 0x80, 0x60, 1, 1);
        func_020bfc28(0x04001030, spC, 0x80, 0x60, 1, 1);
    }
    func_01ff9880(arg0 + 0xC450, &data_ov017_021fef74, &data_ov017_021fef90);
    func_0207f5c8(&data_020fdcd8, 8, 0, &data_ov017_021fefac, arg0 + 0xC450);
    func_020815fc(&data_0210c074, 1, 2);
    func_020816c4(&data_0210c074, 1, 2, 8, 0, 2);
    func_0207f5c8(&data_020fdcd8, 8, 1, &data_ov017_021fefb8, arg0 + 0xC450);
    func_020815fc(&data_0210c074, 1, 3);
    func_020816c4(&data_0210c074, 1, 3, 8, 1, 3);
    func_01ff98f8(arg0 + 0xC450);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 1, -1);
    func_0208f3e8(&data_02107bac, 0x12, 1, 0, 0);
    M2C_FIELD(arg0, s16 *, 0xC43E) = 0;
    M2C_FIELD(arg0, s8 *, 0xC440)  = 0;
    temp_r0                        = (void *) func_0207f8a0(&data_020fdcd8, 8, 0);
    func_020ce2a4(arg0 + 0x438, M2C_FIELD(temp_r0, s32 *, 8), 0xC000);
    func_0207f300(temp_r0);
    func_02082010(&data_0210c074, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s32 *, 0xC444) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0xC448) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xC44C) = 0x269EC3;
    return 1;
}
