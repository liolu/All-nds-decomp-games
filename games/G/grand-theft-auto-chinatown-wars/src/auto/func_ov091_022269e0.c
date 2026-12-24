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
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a75d0();              /* extern */
M2C_UNK func_020a75f0();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02227610;
extern M2C_UNK data_ov091_02227618;
extern M2C_UNK data_ov091_02227620;
extern M2C_UNK data_ov091_02227628;

void func_ov091_022269e0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x74) != 0) {
        if (func_020a6f30(arg0 + 0x74) != 0) {
            if (func_020ad9e8(&data_021ec67c) == 0) {
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov091_02227628));
                func_020a77b0(arg0 + 0x74, sp18);
                func_02002a58(sp18);
            }
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_02227620));
            func_020a75c0(arg0 + 0x74, sp10);
            func_02002a58(sp10);
        }
        if (func_020a74f0(arg0 + 0x74) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov091_02227618));
            func_020a75d0(arg0 + 0x74, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_02227610));
        func_020a75f0(arg0 + 0x74, sp0);
        func_02002a58(sp0);
    }
}
