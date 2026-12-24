/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov090_022261cc();              /* extern */
M2C_UNK func_ov090_022261dc();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov090_022279a0;

void func_ov090_0222616c(s32 arg0) {
    s32 sp0[2];

    func_ov090_022261cc(arg0 + 0x180, 0x2E);
    func_ov090_022261dc(arg0 + 0x180, 0xE);
    func_020b8d74(arg0 + 0xDF8, 0xA);
    func_020b8d74(arg0 + 0xE00, 0xE);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_022279a0));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
