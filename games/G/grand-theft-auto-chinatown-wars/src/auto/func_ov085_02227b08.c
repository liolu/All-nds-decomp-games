/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
s32 func_020a22fc();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_ov085_02227d3c();                /* extern */
extern M2C_UNK data_ov085_02229cf8;
extern M2C_UNK data_ov085_02229d00;
extern M2C_UNK data_ov085_02229d08;
extern M2C_UNK data_ov085_02229d10;
extern M2C_UNK data_ov085_02229d18;
extern M2C_UNK data_ov085_02229d20;
extern M2C_UNK data_ov085_02229d28;
extern M2C_UNK data_ov085_02229d30;
extern M2C_UNK data_ov085_02229d38;
extern M2C_UNK data_ov085_0222a1b0;
extern M2C_UNK data_ov085_0222a1d8;

void func_ov085_02227b08(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov085_0222a1b0);
    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x7C, arg2);
    func_02016cbc(arg0 + 0x84, arg3);
    func_02016cbc(arg0 + 0x8C, arg4);
    func_020b01d8(arg0 + 0x48, arg1);
    func_02001970(sp5C, 0xA000);
    func_02001960(arg0 + 0x50, sp5C);
    func_02001970(sp58, 0x29000);
    func_02001960(arg0 + 0x58, sp58);
    func_02001970(sp54, 0);
    func_02001960(arg0 + 0x54, sp54);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x78)  = 0;
    M2C_FIELD(arg0, s8 *, 0x79)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7A)  = 0;
    func_ov085_02227d3c(arg0);
    M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov085_0222a1d8, 0x46);
    func_020a3a94(sp4C, arg0, *(PAIR8 *) (&data_ov085_02229d38));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp4C);
    func_02002a58(sp4C);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov085_02229d30));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov085_02229d28));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov085_02229d20));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov085_02229d18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 5, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov085_02229d10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 4, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov085_02229d08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 6, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov085_02229d00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov085_02229cf8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x16);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x4C0, 7, 1, 0, 1);
    if (func_020a22fc(func_020a1988(0), 1, 0) != 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
