/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020ac030();                    /* extern */
M2C_UNK func_020ac094();                    /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov020_022216fc();                /* extern */
M2C_UNK func_ov020_02221adc();     /* extern */
M2C_UNK func_ov020_0222567c();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_022277e0;
extern M2C_UNK data_ov020_022277e8;
extern M2C_UNK data_ov020_022277f0;
extern M2C_UNK data_ov020_022277f8;

void func_ov020_02222080(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ac094(arg0 + 0x1C, 0);
    func_020ac030(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0xBC) = 0;
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov020_022277f8));
    func_ov020_02221adc(arg0, sp30);
    func_02002a58(sp30);
    func_ov020_0222567c(sp28);
    func_020b400c(sp20, sp28);
    func_020ac968(arg0 + 0x1C, sp20, 0x03000000);
    func_020a2660(sp20);
    func_02016c74(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov020_022277f0));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_ov020_0222567c(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_022277e8));
    func_020a77b0(sp10, sp8);
    func_02002a58(sp8);
    func_02016c74(sp10);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022277e0));
    func_020b61e8(&data_021ebfe2, 0xB4, sp0);
    func_02002a58(sp0);
    func_ov020_022216fc(arg0);
}
