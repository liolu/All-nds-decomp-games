/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020adaa8();         /* extern */
s32 func_ov052_02222640();               /* extern */
M2C_UNK func_ov052_02222ce4();              /* extern */
M2C_UNK func_ov052_02222ef8();              /* extern */
M2C_UNK func_ov052_02222f00();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_022256f8;

void func_ov052_02222c68(void *arg0) {
    s32 sp0[2];

    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov052_02222ce4(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_ov052_02222ef8(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_022256f8));
    func_ov052_02222f00(arg0 + 0x16C, sp0);
    func_02002a58(sp0);
}
