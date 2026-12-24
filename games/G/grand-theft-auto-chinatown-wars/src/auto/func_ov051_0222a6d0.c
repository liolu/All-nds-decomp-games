/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7790(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020adc90();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_022294b0();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dcc0;
extern M2C_UNK data_ov051_0222dcc8;
extern M2C_UNK data_ov051_0222dcd0;

void func_ov051_0222a6d0(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov051_0222dcd0));
        func_020adc90(&data_021ec67c, sp1C);
        func_02002a58(sp1C);
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x44, sp14, sp10);
        func_020a6bcc(sp14);
        if (temp_r5 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222dcc8));
            func_020a7790(&data_021ec67c, arg0 + 0x44, sp8);
            func_02002a58(sp8);
        }
        if (M2C_FIELD(arg0, u8 *, 0x202) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222dcc0));
            func_020b61e8(&data_021ebfe2, 0x96, sp0);
            func_02002a58(sp0);
        }
    }
}
