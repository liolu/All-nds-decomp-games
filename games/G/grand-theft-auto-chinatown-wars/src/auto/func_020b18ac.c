/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7db4();                      /* extern */
s32 func_020a7df8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020afc48();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02161f88;
extern M2C_UNK data_02162220;
extern M2C_UNK data_02162228;
extern M2C_UNK data_02162230;
extern M2C_UNK data_021ebfe2;

void func_020b18ac(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    if (func_020a7df8(arg0 + 0x48) != 2) {
        func_020afc48(arg0, 0);
        func_020a7db4(arg0 + 0x48);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162230));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 == 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162228));
        return;
    }
    if (temp_r0 == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162220));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02161f88));
}
