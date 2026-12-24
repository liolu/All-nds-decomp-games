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
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov059_02229470;

void func_ov059_02225f0c(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020b8618(arg0 + 0x34, 0);
    }
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020ad0d0(arg0 + 0x3C, 1, 0, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229470));
        func_020ace18(arg0 + 0x3C, sp0);
        func_02002a58(sp0);
    }
}
