/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ace08();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c680;
extern M2C_UNK data_ov107_0222c688;
extern M2C_UNK data_ov107_0222c690;

void func_ov107_0222bb30(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c690));
        func_020a77b0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c688));
        func_020a75c0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c680));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
