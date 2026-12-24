/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b2634();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov052_02222638();                   /* extern */
s32 func_ov052_02222640();               /* extern */
M2C_UNK func_ov052_02222ce4();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov052_022255c8;

void func_ov052_02223c1c(void *arg0) {
    s32 sp0[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov052_02222638(arg0 + 0x2D0);
    func_020a8444(&data_021ec7a8);
    func_020b2634(&data_ov000_02217fe0);
    func_ov052_02222ce4(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_022255c8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
