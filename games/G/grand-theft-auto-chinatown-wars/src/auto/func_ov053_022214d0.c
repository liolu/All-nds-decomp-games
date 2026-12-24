/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020af804();               /* extern */
M2C_UNK func_020af814();                    /* extern */
s32 func_020af830();                        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov053_02221634();                      /* extern */
M2C_UNK func_ov053_02221668();                /* extern */
s32 func_ov053_02221778();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov053_02226970;
extern M2C_UNK data_ov053_02226978;
extern M2C_UNK data_ov053_02226980;
extern M2C_UNK data_ov053_02226988;
extern M2C_UNK data_ov053_02226990;
extern M2C_UNK data_ov053_02226998;

void func_ov053_022214d0(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;

    func_ov053_02221634();
    if (func_ov053_02221778(arg0, 0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226998));
        return;
    }
    func_ov053_02221668(arg0);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        func_020a2a3c(sp2C, 0, 0);
        func_020a2244(func_020a1988(0), 0xF, sp2C, 0, 1);
        func_02002a58(sp2C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x198) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1B5) != 0) {
            func_020af804(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 0x2D);
        }
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov053_02226990));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x18C), sp24);
        func_02002a58(sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov053_02226988));
        func_020b61e8(&data_021ebfe2, 1, sp1C);
        func_02002a58(sp1C);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    func_020af814(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov053_02226980));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x18C), sp14);
    func_02002a58(sp14);
    temp_r4 = func_020af830(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov053_02226978));
    func_020b61e8(&data_021ebfe2, temp_r4, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov053_02226970));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
