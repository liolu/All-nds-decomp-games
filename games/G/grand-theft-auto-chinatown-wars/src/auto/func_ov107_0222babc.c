/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020b8ba8();              /* extern */
M2C_UNK func_020b8bd8();              /* extern */
s32 func_ov107_0222baa0();                          /* extern */
extern M2C_UNK data_ov107_0222c660;
extern M2C_UNK data_ov107_0222c668;
extern M2C_UNK data_ov107_0222c670;

void func_ov107_0222babc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov107_0222baa0() != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c670));
        func_020a75c0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c668));
        func_020b8ba8(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c660));
        func_020b8bd8(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
