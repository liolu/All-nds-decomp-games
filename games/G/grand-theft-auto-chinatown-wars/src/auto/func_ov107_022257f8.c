/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020b8b78();              /* extern */
M2C_UNK func_020b8b98();              /* extern */
s32 func_ov107_02225760();                       /* extern */
M2C_UNK func_ov107_0222577c();                   /* extern */
extern M2C_UNK data_ov107_0222c878;
extern M2C_UNK data_ov107_0222c880;
extern M2C_UNK data_ov107_0222c888;

void func_ov107_022257f8(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov107_02225760(arg0 + 0x1C) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c888));
        func_020b8b98(arg0 + 0xAC, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c880));
        func_020b8b78(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c878));
        func_020a7698(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov107_0222577c(arg0);
}
