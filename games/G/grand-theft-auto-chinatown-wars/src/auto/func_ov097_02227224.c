/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7d34();                   /* extern */
M2C_UNK func_020aac40();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bd614(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_02230d88;
extern M2C_UNK data_ov097_02230da0;

void func_ov097_02227224(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020abc14(sp2C, arg0 + 0x38);
        func_02002008(sp28, 1);
        func_02001ff8(sp40, arg0 + 0x48);
        func_02001970(sp3C, 0);
        func_02001970(sp38, 0x2000);
        func_02001970(sp34, 0x1000);
        func_02001c34(sp4C, sp3C, sp38, sp34);
        func_020a6e68(sp58, arg0 + 0x40, sp4C);
        func_020bd614(sp20, &data_021ebfe9, sp58, sp40, sp2C, sp28, 0, 0);
        func_020aac40(arg0 + 0x30, sp20);
        func_020a7d34(sp20);
        func_02016c68(sp2C);
        if (func_020a74d8(arg0 + 0x30) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230da0));
            func_020a75c0(arg0 + 0x30, sp18);
            func_02002a58(sp18);
        }
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230d88));
    func_020b61e8(&data_021ebfe2, 0x46, sp10);
    func_02002a58(sp10);
}
