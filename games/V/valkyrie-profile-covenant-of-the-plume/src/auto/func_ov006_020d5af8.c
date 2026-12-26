/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0207d6d8();
void func_0207d448();
void func_0207d714();
void func_0207e09c();
void func_0207f318();
void func_0207ee34();
void func_0207e82c();
void func_0207e908();
s32 func_0204e330();                         /* extern */
extern M2C_UNK data_020a98d8;
extern M2C_UNK data_020bcc00;
extern s32 *data_020be12c;

static inline void SetText(s32 o, u8 color, s32 id) {
    M2C_FIELD(o, u8 *, 0x44)  = color;
    M2C_FIELD(o, s32 *, 0x48) = id;
}

s32 func_ov006_020d5af8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x58)  = (u8) M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0x41C);
    func_0207d6d8(arg0, 0, 0, 4, 0x20, 0xF);
    temp_r0 = func_0204e330(0x78);
    if (temp_r0 != 0) {
        func_0207d448(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a98d8;
        M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)   = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207e09c(temp_r0, 0, 4, 0x20, 0xF, 4);
    M2C_FIELD(temp_r0, s8 *, 0x6E) = 7;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x76) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
    temp_r0_2                      = func_0204e330(0x4C, 1);
    if (temp_r0_2 != 0) {
        func_0207f318(temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_2;
    func_0207d714(arg0, temp_r0_2);
    func_0207ee34(temp_r0_2, 1, 5, 0x12, 2);
    M2C_FIELD(temp_r0_2, s16 *, 0x3C) = 2;
    SetText(temp_r0_2, M2C_FIELD(arg0, u8 *, 0x58), M2C_FIELD(arg0, s32 *, 0x4C) + 0x4F5);
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
    temp_r0_3                        = func_0204e330(0x4C, 1);
    if (temp_r0_3 != 0) {
        func_0207f318(temp_r0_3);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    func_0207d714(arg0, temp_r0_3);
    func_0207ee34(temp_r0_3, 1, 8, 0x1E, 0xA);
    M2C_FIELD(temp_r0_3, s16 *, 0x3C) = 2;
    SetText(temp_r0_3, M2C_FIELD(arg0, u8 *, 0x58), M2C_FIELD(arg0, s32 *, 0x4C) + 0x508);
    M2C_FIELD(temp_r0_3, s8 *, 0x1A) = 1;
    M2C_FIELD(temp_r0_3, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0x1A) = 1;
    temp_r0_4                        = func_0204e330(0x84, 1);
    if (temp_r0_4 != 0) {
        func_0207e82c(temp_r0_4);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0_4;
    func_0207d714(arg0, temp_r0_4);
    func_0207e908(temp_r0_4, *data_020be12c, 0);
    M2C_FIELD(temp_r0_4, s32 *, 0x2C) = 0xEC000;
    M2C_FIELD(temp_r0_4, s32 *, 0x30) = 0x98000;
    M2C_FIELD(temp_r0_4, s8 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0_4, s8 *, 0x1A)  = 1;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 1;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    return 1;
}
