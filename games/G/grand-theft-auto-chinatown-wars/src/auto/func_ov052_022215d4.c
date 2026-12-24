/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020acd88();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov052_02221a4c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02225678;
extern M2C_UNK data_ov052_02225948;

void func_ov052_022215d4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020acd88(arg0 + 0x24);
        func_020b400c(sp10, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp10, 0x100000);
        func_020a2660(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_02225948));
        func_020a75c0(arg0 + 0x24, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225678));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov052_02221a4c(arg0);
}
