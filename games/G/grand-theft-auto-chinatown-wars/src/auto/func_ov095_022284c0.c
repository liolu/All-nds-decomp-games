/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov095_02227a00();                   /* extern */
extern M2C_UNK func_020aa800;
extern M2C_UNK func_ov095_022279c8;

s32 func_ov095_022284c0(s32 arg0) {
    func_02002a58(arg0 + 0x5C4);
    func_02002a58(arg0 + 0x5BC);
    func_02002a58(arg0 + 0x5B4);
    func_02002a58(arg0 + 0x5AC);
    func_ov095_02227a00(arg0 + 0x584);
    func_02148bac(arg0 + 0x504, 2, 0x3C, &func_ov095_022279c8);
    func_02148bac(arg0 + 0x1BC, 0xE, 0x3C, &func_ov095_022279c8);
    func_020aab50(arg0 + 0x1B8);
    func_02016c74(arg0 + 0x1B0);
    func_02148bac(arg0 + 0x3C, 0x1E, 0xC, &func_020aa800);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
