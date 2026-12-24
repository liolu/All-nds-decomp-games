/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6c64();                    /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aaa90();           /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov068_0222623c();         /* extern */
M2C_UNK func_ov068_02226390();                /* extern */
M2C_UNK func_ov068_0222666c(); /* extern */
M2C_UNK func_ov068_02226694();                /* extern */
M2C_UNK func_ov068_02227b64();           /* extern */
M2C_UNK func_ov068_02229e24();                /* extern */
M2C_UNK func_ov068_02229ea0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222b63c;
extern M2C_UNK data_ov068_0222c1a8;

void func_ov068_02229cac(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r0;

    func_020a6c64(arg0 + 0x1C, arg2);
    M2C_FIELD(arg0, u8 *, 0x80)  = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0x81)  = (u8) arg6;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = arg3;
    func_ov068_02226694(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x81) == 1) {
        func_ov068_02229e24(arg0);
        func_ov068_02229ea0(arg0 + 0x84);
        M2C_FIELD(arg0, s8 *, 0xA0) = 1;
    }
    temp_r0                      = func_ov068_0222623c(arg0, &data_021ec67c);
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r0;
    if (temp_r0 == 0) {
        func_ov068_02226390(arg0);
        func_020aa758(sp64, arg0 + 0xA4);
        func_020a3818(sp70, &data_ov068_0222b63c);
        func_020a8108(&data_021ec7a8, sp70, 0, 0x4CA, 7, sp64);
        func_020aa800(sp64);
    }
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_020a7e60(sp58, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x74, sp58);
    func_020aa800(sp58);
    func_020a6bcc(sp14);
    func_020aa758(sp4C, arg0 + 0x74);
    func_02002008(sp10, 1);
    func_020a7f1c(&data_021ec7a8, sp4C, 5, 2, sp10, 0);
    func_020aa800(sp4C);
    if (M2C_FIELD(arg0, u8 *, 0x80) == 1) {
        func_02001970(spC, 0x1800);
        func_020aaa90(arg0 + 0x74, spC);
    }
    func_020a3818(sp28, &data_ov068_0222b63c);
    func_020a6cf8(sp40, arg0 + 0x1C);
    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_020a2998(sp34, sp28, sp1C);
    func_020a2990(sp8, sp34);
    func_ov068_0222666c(arg0 + 0xB0, sp40, M2C_FIELD(arg0, s32 *, 0x64) + func_020a22f4(sp8));
    func_ov068_02227b64(arg0, arg4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222c1a8));
}
