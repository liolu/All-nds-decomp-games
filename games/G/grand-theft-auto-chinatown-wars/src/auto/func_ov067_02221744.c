/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov067_0222666c;
extern M2C_UNK data_ov067_02226d20;
extern M2C_UNK data_ov067_02226d28;
extern M2C_UNK data_ov067_02226d30;
extern M2C_UNK data_ov067_02226d38;
extern M2C_UNK data_ov067_02226d40;
extern M2C_UNK data_ov067_02226d48;

void func_ov067_02221744(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0x38) == 0) {
        return;
    }
    func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
    func_020a6cf8(sp48, arg0 + 0x38);
    func_020a2998(sp54, sp48, sp3C);
    func_020a2990(sp2C, sp54);
    if (func_020a2290(sp2C, 3) != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_020b7774(0x5A, 0x96);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov067_02226d48));
        func_020a77b0(arg0 + 0x38, sp24);
        func_02002a58(sp24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov067_02226d40));
        func_02002008(sp20, 3);
        func_020a3818(sp30, (M2C_UNK *) ((s8 *) &data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020a7650(arg0 + 0x38, sp30, sp20, sp18);
        func_02002a58(sp18);
        temp_r0 = func_020b7774(0, 3);
        if (temp_r0 == 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov067_02226d38));
            func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x34), sp10);
            func_02002a58(sp10);
            return;
        }
        if (temp_r0 == 1) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226d30));
            func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x34), sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226d28));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x34), sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226d20));
}
