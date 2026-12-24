/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov096_02225c3c();                      /* extern */
M2C_UNK func_ov096_02225cd8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_02227e18;
extern M2C_UNK data_ov096_02228048;

void func_ov096_02225bc8(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_ov096_02225c3c();
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227e18));
    func_ov096_02225cd8(arg0 + 0x54, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02228048));
    func_020a7770(&data_021ec67c, arg0 + 0x44, sp10);
    func_02002a58(sp10);
}
