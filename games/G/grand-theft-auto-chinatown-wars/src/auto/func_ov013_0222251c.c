/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a2908();              /* extern */
extern M2C_UNK data_ov013_022290f8;

void func_ov013_0222251c(s32 arg0) {
    s32 sp10[2];

    func_020a2864(arg0 + 0x1C, 9, 0xB, 2, 0x60, arg0 + 0x20, 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov013_022290f8));
    func_020a2908(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
}
