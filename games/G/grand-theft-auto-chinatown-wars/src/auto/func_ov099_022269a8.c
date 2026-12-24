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
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov099_022282a8;

void func_ov099_022269a8(s32 arg0) {
    s32 sp0[2];

    func_020b8d74(arg0 + 0x1C, 0x58);
    func_020b8d74(arg0 + 0x24, 0x15);
    func_020b8d74(arg0 + 0x2C, 0x5D);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022282a8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
