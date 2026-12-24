/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov042_02220c88(); /* extern */
M2C_UNK func_ov042_02220d34();  /* extern */
M2C_UNK func_ov042_02221200();           /* extern */
s32 func_ov042_02222410();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov042_02226110;
extern M2C_UNK data_ov042_02226118;
extern M2C_UNK data_ov042_02226120;
extern M2C_UNK data_ov042_02226128;

void func_ov042_022222ec(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((M2C_FIELD(arg0, u8 *, 0xE8) != 0) && (func_ov042_02222410(arg0 + 0xAC) <= 1)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov042_02226128));
        return;
    }
    func_020af454(arg0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ad194(arg0 + 0x1C);
        func_020aced0(arg0 + 0x1C);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov042_02226120));
        func_020a75c0(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_ov042_02221200(arg0 + 0xAC, 1);
        }
        func_02002008(sp8, 0);
        func_02001970(spC, 0x4000);
        func_ov042_02220c88(sp10, spC, 3);
        func_ov042_02220d34(sp18, sp10);
        func_020a29ec(sp20, sp18);
        func_02002008(sp24, 0);
        func_02001c34(sp30, sp24, sp20, sp8);
        func_020a6e68(sp3C, arg0 + 0x1C, sp30);
        func_020ac720(arg0 + 0x1C, sp3C, 0x60100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov042_02226118));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov042_02226110));
}
