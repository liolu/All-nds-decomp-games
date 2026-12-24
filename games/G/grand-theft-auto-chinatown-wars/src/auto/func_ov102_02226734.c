/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov102_022232dc();        /* extern */
s32 func_ov102_02225924();                  /* extern */
M2C_UNK func_ov102_02226794(); /* extern */
extern M2C_UNK data_ov102_02227ef8;
extern M2C_UNK data_ov102_02228250;

void func_ov102_02226734(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228250));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov102_02227ef8));
    func_ov102_022232dc(sp0, func_ov102_02225924(arg0 + 0x1C, 7));
    func_ov102_02226794(arg0 + 0x1F0, sp10, sp8, sp0);
    func_020b01b8(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
