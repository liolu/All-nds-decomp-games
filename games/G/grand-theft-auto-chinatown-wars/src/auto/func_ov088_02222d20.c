/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ace08();        /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ad30;
extern M2C_UNK data_ov088_0222ad38;

void func_ov088_02222d20(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020b7d30(arg0 + 0x2C, func_020b780c(0x5A));
        func_02002008(sp10, 1);
        func_020b8494(arg0 + 0x2C, 1, 0x2001E021, sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222ad38));
        func_020a77b0(arg0 + 0x2C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ad30));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
