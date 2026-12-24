/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
extern M2C_UNK data_ov094_02226468;

void func_ov094_022224e8(s32 arg0) {
    s32 sp0[2];

    if (func_020a6f30(arg0 + 0x1C) != 0) {
        func_020ad0d0(arg0 + 0x1C, 0, 0, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226468));
    func_020ace18(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
