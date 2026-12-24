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
M2C_UNK func_ov097_0222ce54(); /* extern */
extern M2C_UNK data_ov097_02230408;
extern M2C_UNK data_ov097_02230410;

void func_ov097_0222cdfc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230410));
    func_ov097_02228e34(sp8, arg0 + 0x24CC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230408));
    func_ov097_0222ce54(arg0 + 0x74, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_020b01b8(sp8);
    func_02002a58(sp10);
}
