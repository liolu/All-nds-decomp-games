/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov097_02228e34();        /* extern */
M2C_UNK func_ov097_02229030(); /* extern */
M2C_UNK func_ov097_0222922c();        /* extern */
s32 func_ov097_0222923c();                       /* extern */
M2C_UNK func_ov097_0222c1f4();                      /* extern */
extern M2C_UNK data_ov097_02230618;
extern M2C_UNK data_ov097_02230620;

void func_ov097_02228fb4(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_ov097_0222c1f4();
    func_ov097_02228e34(sp18, arg0 + 0x24CC);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230620));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_02230618));
    func_ov097_0222922c(sp20, arg0 + 0x20E0);
    func_ov097_02229030(arg0 + 0xFC, sp18, sp20, func_ov097_0222923c(arg0 + 0x20E0), sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_020b01b8(sp18);
}
