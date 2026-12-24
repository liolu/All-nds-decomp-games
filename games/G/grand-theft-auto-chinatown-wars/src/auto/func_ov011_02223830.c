/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
s32 func_ov011_02222e74();                       /* extern */
extern M2C_UNK data_ov011_02226f18;

void func_ov011_02223830(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_02016cbc(arg0 + 0x3C);
    if (func_ov011_02222e74(arg0) != 0) {
        func_02002008(sp8, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x21, sp8);
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x28));
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226f18));
        func_020a77b0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
