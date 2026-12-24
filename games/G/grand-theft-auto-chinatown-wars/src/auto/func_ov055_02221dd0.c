/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov055_02221dd0(s32 arg0) {
    s32 sp18[2];

    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020a719c(&data_021ec67c, 0);
    func_020ad194(&data_021ec67c);
    func_020a2a3c(sp18, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, sp18, 1, 0);
    func_02002a58(sp18);
    func_020a3b24(1, 1);
    if (func_02016cd0(arg0 + 0x88) != 0) {
        func_02016c80(arg0 + 0x88);
    }
}
