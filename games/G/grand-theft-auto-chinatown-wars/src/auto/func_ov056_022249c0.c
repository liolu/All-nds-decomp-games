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
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov056_02223b20();                          /* extern */
s32 func_ov056_022248f4();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov056_0222b454;
extern M2C_UNK data_ov056_0222b670;
extern M2C_UNK data_ov056_0222b7b8;
extern M2C_UNK data_ov056_0222b920;
extern M2C_UNK data_ov056_0222ba38;

void func_ov056_022249c0(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x64) != 0) {
        if (func_ov056_022248f4(arg0) == 0) {
            func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * M2C_FIELD(arg0, s32 *, 0x44))));
            func_020a6cf8(sp30, arg0 + 0x64);
            func_020a2998(sp3C, sp30, sp24);
            func_020a2990(sp14, sp3C);
            if (func_020a2290(sp14, 3) != 0) {
                func_020ac7d0(arg0 + 0x64, 0x100000, 0);
                temp_r5                      = func_ov056_02223b20();
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (temp_r5 + func_020b7774(0xF, 0x2D));
                func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b7b8));
                return;
            }
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov056_0222b670));
            func_020b61e8(&data_021ebfe2, 0xA, spC);
            func_02002a58(spC);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
            func_020af454(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222ba38));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b920));
        func_02002008(sp8, 3);
        func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * M2C_FIELD(arg0, s32 *, 0x44))));
        func_020a7674(arg0 + 0x64, sp18, sp8, sp0);
        func_02002a58(sp0);
    }
}
