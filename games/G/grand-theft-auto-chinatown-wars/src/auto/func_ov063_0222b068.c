/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e538;
extern M2C_UNK data_ov063_0222e580;
extern M2C_UNK data_ov063_0222f160;
extern M2C_UNK data_ov063_0222f168;

void func_ov063_0222b068(void *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020abf64(&data_021ec67c, 1);
        func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 1, 0, 0);
        func_020a719c(&data_021ec67c, 1);
        func_020a6cf8(sp8C, &data_021ec67c);
        func_020a3818(sp44, &data_ov063_0222e538);
        func_02001ff8(sp50, sp8C);
        func_020a3818(sp68, &data_ov063_0222e580);
        func_02001ff8(sp74, sp8C);
        func_020a2998(sp80, sp74, sp68);
        func_020a2990(sp28, sp80);
        func_020a2998(sp5C, sp50, sp44);
        func_020a2990(sp24, sp5C);
        if (func_020a15a0(sp28, sp24) != 0) {
            func_020a3818(sp38, &data_ov063_0222e580);
            func_020ac720(&data_021ec67c, sp38, 0x03000000);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f168));
            func_02002008(sp20, 3);
            func_020a3818(sp2C, &data_ov063_0222e580);
            func_020a7674(&data_021ec67c, sp2C, sp20, sp18);
            func_02002a58(sp18);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f160));
    }
}
