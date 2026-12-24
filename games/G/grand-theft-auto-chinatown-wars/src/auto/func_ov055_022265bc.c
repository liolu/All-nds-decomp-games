/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_ov055_02225444();                       /* extern */
M2C_UNK func_ov055_022254f8();    /* extern */
extern M2C_UNK data_ov055_0222cae0;

void func_ov055_022265bc(s32 arg0) {
    s32 sp18[2];

    func_02016cbc(arg0 + 0x58);
    func_ov055_022254f8(arg0, 1, 0, 1);
    func_020a723c(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (func_ov055_02225444(arg0) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov055_0222cae0));
        func_020a77b0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
    }
}
