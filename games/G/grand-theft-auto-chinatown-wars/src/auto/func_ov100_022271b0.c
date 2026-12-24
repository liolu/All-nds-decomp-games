/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020aab70(); /* extern */
s32 func_020aac08();                          /* extern */
M2C_UNK func_020acde8();        /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();                 /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov100_02225640();                /* extern */
s32 func_ov100_02225a10();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228db8;
extern M2C_UNK data_ov100_02228dc0;
extern M2C_UNK data_ov100_02228dc8;
extern M2C_UNK data_ov100_022292d4;

void func_ov100_022271b0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    func_02016cf0(arg0, &data_ov100_022292d4);
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020b01d8(arg0 + 0x28, arg1);
    func_020b785c(arg0 + 0x30, arg2);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    temp_r0                      = func_020b7be4(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x58)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5A)  = 0;
    func_02002008(sp3C);
    func_02002008(sp44, 0);
    func_02001970(sp40, 0xFFFF8000);
    func_02001c34(sp60, sp44, sp40, sp3C);
    func_02001c54(func_ov100_02225a10(arg0 + 0x5C, 0), sp60);
    func_02002008(sp30, 0);
    func_02001970(sp38, 0x6000);
    func_02001970(sp34, 0xFFFF6000);
    func_02001c34(sp54, sp38, sp34, sp30);
    func_02001c54(func_ov100_02225a10(arg0 + 0x5C, 1), sp54);
    func_02002008(sp24, 0);
    func_02001970(sp2C, 0xFFFFA000);
    func_02001970(sp28, 0xFFFF6000);
    func_02001c34(sp48, sp2C, sp28, sp24);
    func_02001c54(func_ov100_02225a10(arg0 + 0x5C, 2), sp48);
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    if (func_020aac08(arg0 + 0x40) == 0) {
        func_020aab70(arg0 + 0x40, 8, 8, 0xF, 0xE, 0x3E8, 0x4D3);
        func_020aab5c(arg0 + 0x40, 0, 0);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov100_02228dc8));
    func_020a77b0(arg0 + 0x30, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov100_02228dc0));
    func_020acde8(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_ov100_02225640(arg0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02228db8));
    func_020b61e8(&data_021ebfe2, arg4, spC);
    func_02002a58(spC);
}
