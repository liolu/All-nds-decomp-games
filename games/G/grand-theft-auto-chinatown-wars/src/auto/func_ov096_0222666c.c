/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov096_02225a58();                      /* extern */
M2C_UNK func_ov096_02225c3c();                /* extern */
M2C_UNK func_ov096_02226798();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022278e0;
extern M2C_UNK data_ov096_02227d40;
extern M2C_UNK data_ov096_02227d48;

void func_ov096_0222666c(void *arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov096_02225a58();
    func_ov096_02225c3c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x940) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
        func_ov096_02226798(arg0);
        M2C_FIELD(arg0, u8 *, 0x940) = 1U;
    }
    func_02002008(sp20, 5);
    func_020a3818(sp24, &data_ov096_022278e0);
    func_020a1694(arg0 + 0x44, sp24, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227d48));
    func_020a7770(&data_021ec67c, arg0 + 0x44, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227d40));
    func_020a7770(&data_021ec67c, arg0 + 0x988, sp10);
    func_02002a58(sp10);
}
