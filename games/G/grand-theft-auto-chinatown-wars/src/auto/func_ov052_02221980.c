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
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov052_02225910;
extern M2C_UNK data_ov052_02225918;
extern M2C_UNK data_ov052_02225920;
extern M2C_UNK data_ov052_02225928;
extern M2C_UNK data_ov052_02225930;

void func_ov052_02221980(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov052_02225930));
        func_020a75c0(arg0 + 0x24, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov052_02225928));
        func_020a77b0(arg0 + 0x24, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225920));
        func_020aadbc(func_020aac74(0), 2, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_02225918));
        func_020aadbc(func_020aac74(0), 4, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225910));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
    }
}
