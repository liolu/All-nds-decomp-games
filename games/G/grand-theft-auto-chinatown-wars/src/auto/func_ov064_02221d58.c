/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226350;
extern M2C_UNK data_ov064_02226358;
extern M2C_UNK data_ov064_02226360;

void func_ov064_02221d58(s32 arg0) {
    s32 sp0[2];

    if (func_020ad9e8(&data_021ec67c) > 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226360));
        return;
    }
    if (func_020ad9e8(&data_021ec67c) < 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226358));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226350));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
