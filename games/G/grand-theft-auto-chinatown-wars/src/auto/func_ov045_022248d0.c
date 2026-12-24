/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov045_02223990();                   /* extern */
M2C_UNK func_ov045_02224950();                   /* extern */
M2C_UNK func_ov045_02224980(); /* extern */
extern M2C_UNK data_ov045_02226d88;

void func_ov045_022248d0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov045_02224950(arg0);
    func_ov045_02223990(arg0 + 0x3A4);
    if (func_020a74d8(arg0 + 0x388) != 0) {
        func_020b8618(arg0 + 0x388, 0);
    }
    func_020abc14(sp10, arg0 + 0x380);
    func_020b7848(sp8, arg0 + 0x388);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov045_02226d88));
    func_ov045_02224980(arg0 + 0x68, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
    func_02016c68(sp10);
}
