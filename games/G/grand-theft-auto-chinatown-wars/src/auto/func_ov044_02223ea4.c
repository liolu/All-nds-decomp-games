/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_ov044_02223f0c();        /* extern */
extern M2C_UNK data_ov044_022255b0;

void func_ov044_02223ea4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov044_02223f0c(sp8, arg0 + 0x120);
    func_020b785c(arg0 + 0x5E0, sp8);
    func_02016c74(sp8);
    if ((func_020a74d8(arg0 + 0x5E0) != 0) && (func_020a6f30(arg0 + 0x5E0) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022255b0));
        func_020a75c0(arg0 + 0x5E0, sp0);
        func_02002a58(sp0);
    }
}
