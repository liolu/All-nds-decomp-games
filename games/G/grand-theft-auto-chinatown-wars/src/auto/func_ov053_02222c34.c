/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abf64();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_0222622c;
extern M2C_UNK data_ov053_022267a8;
extern M2C_UNK data_ov053_022267b0;
extern M2C_UNK data_ov053_022267b8;
extern M2C_UNK data_ov053_022267c0;

void func_ov053_02222c34(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0)) {
        func_020abcc4(sp1C, arg0 + 0x54);
        temp_r5 = func_020a74d8(sp1C);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov053_022267c0));
            func_020b61e8(&data_021ebfe2, 0xA, sp14);
            func_02002a58(sp14);
            return;
        }
        func_020af454(arg0);
        func_020abf64(arg0 + 0x54, 1);
        func_020a3818(sp30, (M2C_UNK *) ((s8 *) &data_ov053_0222622c + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020ac720(arg0 + 0x54, sp30, 0x100000);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_022267b8));
        func_02002008(sp10, 0x1E);
        func_020a3818(sp24, &data_ov053_022261c0);
        func_020a7650(arg0 + 0x54, sp24, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_022267b0));
        func_020a75c0(arg0 + 0x54, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267a8));
}
