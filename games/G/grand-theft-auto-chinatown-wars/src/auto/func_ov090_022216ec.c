/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75d0();              /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov090_022217c4();                          /* extern */
extern M2C_UNK data_ov090_02227d40;
extern M2C_UNK data_ov090_02227d48;

void func_ov090_022216ec(s32 arg0) {
    s32 sp0[2];

    if (func_ov090_022217c4() != 0) {
        func_020ad658(arg0 + 0x1C, 8);
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227d48));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227d40));
        func_020a75d0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
