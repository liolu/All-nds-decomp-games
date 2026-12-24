/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov088_02226dec();        /* extern */
M2C_UNK func_ov088_0222742c(); /* extern */
M2C_UNK func_ov088_02227444(); /* extern */
extern M2C_UNK data_ov088_0222ad70;
extern M2C_UNK data_ov088_0222ad88;

void func_ov088_022273b4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov088_0222ad88));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222ad70));
    func_ov088_0222742c(arg0 + 0x2330, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_ov088_02226dec(sp8, arg0 + 0x1F60);
    func_020b400c(sp0, sp8);
    func_ov088_02227444(arg0 + 0x2330, sp0, 0x12C, 0x12C);
    func_020a2660(sp0);
    func_02016c68(sp8);
}
