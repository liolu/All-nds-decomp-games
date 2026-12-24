/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov108_02225bb0();                  /* extern */
extern M2C_UNK data_ov108_0222d040;
extern M2C_UNK data_ov108_0222dc90;

void func_ov108_02225bfc(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov108_0222d040);
    func_020ac720(arg0 + 0x1C, sp8, 0x20100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dc90));
    func_020a7770(arg0 + 0x1C, func_ov108_02225bb0(arg0 + 0x6C, 2), sp0);
    func_02002a58(sp0);
}
