/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a7220();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
extern M2C_UNK data_ov051_0222da20;

void func_ov051_022265c4(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a7220(arg0 + 0x50) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222da20));
        func_02002008(sp8, 3);
        func_020a7674(arg0 + 0x50, arg0 + 0x6C, sp8, sp0);
        func_02002a58(sp0);
    }
}
