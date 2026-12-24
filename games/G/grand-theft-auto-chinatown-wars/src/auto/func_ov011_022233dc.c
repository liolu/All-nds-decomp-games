/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a28d4();                         /* extern */
M2C_UNK func_020a28ec();                 /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a2908();           /* extern */
M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov011_022270b0;

void func_ov011_022233dc(void *arg0) {
    s32 sp10[2];

    if (func_020a28f8(arg0 + 0x1C) != 0) {
        func_020a28d4(arg0 + 0x1C);
    }
    func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x20) = 0x96;
    func_020a2864(arg0 + 0x1C, -0x64, 0xB, 2, 0x60, arg0 + 0x20, 0, 0);
    func_020a28ec(arg0 + 0x1C, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov011_022270b0));
    func_020a2908(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
}
