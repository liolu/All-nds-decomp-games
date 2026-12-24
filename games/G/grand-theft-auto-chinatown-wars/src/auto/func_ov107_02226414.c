/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov107_02226568();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c358;
extern M2C_UNK data_ov107_0222c380;
extern M2C_UNK data_ov107_0222c388;

void func_ov107_02226414(s32 arg0) {
    s32 sp0[2];

    if (func_020ac0cc(&data_021ec67c, 8) == 0x1D) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c380));
        return;
    }
    if (func_020ac164(&data_021ec67c, 8) <= 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c388));
        return;
    }
    if (func_020a6f30(arg0 + 0x24) == 0) {
        func_ov107_02226568(arg0);
        return;
    }
    if (func_020a74d8(arg0 + 0x24) == 0) {
        func_ov107_02226568(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c358));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
