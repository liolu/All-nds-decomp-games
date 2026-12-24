/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_ov104_02225754(); /* extern */
M2C_UNK func_ov104_02227670();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222b2f0;
extern M2C_UNK data_ov104_0222b2fc;
extern M2C_UNK data_ov104_0222bad8;

void func_ov104_02227808(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_ov104_02227670(arg0 + 0x1810, M2C_FIELD(arg0, s32 *, 0x32A4));
    func_020a3818(sp8, &data_ov104_0222b2fc);
    func_020a3818(sp14, &data_ov104_0222b2f0);
    func_ov104_02225754(arg0 + 0x3AC, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bad8));
    func_020a7770(&data_021ec67c, arg0 + 0x3AC, sp0);
    func_02002a58(sp0);
}
