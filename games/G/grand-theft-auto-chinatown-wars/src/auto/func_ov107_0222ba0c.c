/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov107_02227ec0();        /* extern */
s32 func_ov107_0222baa0();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c3e0;
extern M2C_UNK data_ov107_0222c4a0;
extern M2C_UNK data_ov107_0222c4a8;

void func_ov107_0222ba0c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c4a8));
        func_020a75c0(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c4a0));
        func_020adc10(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    if (func_ov107_0222baa0(arg0 + 0x184) != 0) {
        func_ov107_02227ec0(sp8, arg0 + 0x184);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c3e0));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c74(sp8);
    }
}
