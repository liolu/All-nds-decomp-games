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
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c0b90();                   /* extern */
extern M2C_UNK data_02162118;
extern M2C_UNK data_021621d8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020a2bc4(void *arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x3D) == 0) {
        func_020c0b90(&data_021ebfe9);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_02162118));
        func_020b61e8(&data_021ebfe2, 1, sp4);
        func_02002a58(sp4);
        return;
    }
    func_02002008(sp0, 0x14);
    func_020a6cf8(spC, &data_021ec67c);
    func_020a1694(arg0 + 0x34, spC, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_021621d8));
}
