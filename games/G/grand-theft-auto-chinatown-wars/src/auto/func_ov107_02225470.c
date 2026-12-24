/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov107_02225874();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov107_0222c610;
extern M2C_UNK data_ov107_0222c908;
extern M2C_UNK data_ov107_0222c910;

void func_ov107_02225470(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    u8 var_r1;

    var_r1 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xD4) != 0) && (M2C_FIELD(arg0, u8 *, 0xD5) != 0)) {
        var_r1 = 1;
    } else if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        var_r1 = M2C_FIELD(arg0, u8 *, 0xD5);
    } else if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
        var_r1 = M2C_FIELD(arg0, u8 *, 0xD4);
    }
    if (var_r1 == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c910));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    if (func_ov107_02225874(arg0) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c908));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c610));
}
