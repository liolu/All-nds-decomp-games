/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a23b8();     /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020c0558();              /* extern */
M2C_UNK func_ov000_02209b74();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216b24;

void func_ov000_02209b1c(s32 arg0) {
    s32 sp4[2];

    func_020a2e2c(1, 0);
    func_ov000_02209b74(arg0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216b24));
    func_020b1c70(sp4, 0x1E, 0);
    func_02002a58(sp4);
    func_020a23b8(func_020a1988(0), 0, 1, 0xB4, 1);
    func_020c0558(&data_021ebfe9, 1);
}
