/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_ov000_02202a20();                      /* extern */
extern M2C_UNK data_ov000_02216e24;

void func_ov000_02202c10(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_ov000_02202a20();
    func_02002008(sp8, 1);
    func_020b8494(arg0 + 0x24, 1, 0x20006021, sp8);
    func_020b7d30(arg0 + 0x24, 0x78);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216e24));
    func_020a7698(arg0 + 0x24, sp0);
    func_02002a58(sp0);
}
