/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020658dc();
void func_020545f8();
s32 func_02008db0();
void func_02009640();
void func_0206cb44();
void func_02007ac4();
void func_02065f3c();
void func_0200bda4();
void func_02004948();
void func_020088d4();
void func_020089d0();
void func_02007728();
s32 func_02008efc();
void func_0206255c();
void func_02052f64();
void func_02065b6c();
void func_02066c7c();
void func_02001870();
void func_020048f8();
void func_0200534c();
void func_02005048();
void func_02053338();
void func_02065cd0();
void func_0205d7c8();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e1864;
extern M2C_UNK data_021e1944;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e275c;
extern M2C_UNK data_027e0118;

void func_ov117_02235a80(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;
    void *temp_r5_2;

    if ((M2C_FIELD(arg0, s32 *, 0x5D8) != 0) && (M2C_FIELD(&data_021e1864, s32 *, 0x3C) == 1)) {
        func_020658dc(&data_021e1244, 1);
    }
    func_020545f8(arg0);
    func_02009640(func_02008db0(&data_02178a30, 1), 1);
    func_0206cb44(&data_021e1164);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x47C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    }
    func_02065f3c(arg0 + 0x5B8);
    M2C_FIELD(arg0, s32 *, 0x460)         = 0;
    M2C_FIELD(arg0, s32 *, 0x464)         = 0;
    M2C_FIELD(arg0, s32 *, 0x46C)         = 0;
    M2C_FIELD(&data_021e1224, s8 *, 0x1D) = 1;
    temp_r1_2                             = M2C_FIELD(arg0, s32 *, 0x478);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x478) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xDD0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0xDD0) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    M2C_FIELD(&data_021e275c, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC3)          = 0;
    M2C_FIELD(arg0, s8 *, 0xDC2)          = 0;
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 0);
    func_0206255c(&data_021e1a48);
    if (M2C_FIELD(&data_021e1944, u8 *, 0x18) != 0) {
        func_02052f64(&data_021e1a3c, 0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xDE0), u8 *, 0x3F5) == 0) {
            M2C_FIELD(&data_021e1944, u8 *, 0x18) = 0U;
        }
        func_02065b6c(&data_021e1244);
        M2C_FIELD(&data_021e1944, u8 *, 0x18) = 0U;
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xDE0);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_02066c7c(temp_r5_2);
            func_02001870(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0xDE0) = NULL;
    }
    func_020048f8(0);
    M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s8 *, 0x64C) = 0;
    func_0200534c();
    func_02005048();
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xC) {
        func_02053338(&data_021e1a3c, 3);
        func_02065cd0(&data_021e1244);
    }
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
}
