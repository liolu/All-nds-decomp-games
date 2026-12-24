/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_ov051_0222b2d0();  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov051_0222d66c;
extern M2C_UNK data_ov051_0222dc20;
extern M2C_UNK data_ov051_0222dc28;

void func_ov051_0222b268(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222dc28));
    func_02002008(sp10, 4);
    func_020a3818(sp14, &data_ov051_0222d66c);
    func_020a7674(&data_021ec67c, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222dc20));
    func_ov051_0222b2d0(&data_ov000_02217e78, sp0);
    func_02002a58(sp0);
}
