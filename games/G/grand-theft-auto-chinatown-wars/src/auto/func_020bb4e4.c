/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1478();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bb564();              /* extern */
M2C_UNK func_020bb56c();        /* extern */
s32 func_020c0580();                  /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_02161e60;
extern M2C_UNK data_02161e68;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec170;
extern M2C_UNK data_ov000_0221c3f8;

void func_020bb4e4(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];

    func_020af454();
    if (func_020c0580(&data_021ebfe9, 3) != 0) {
        func_ov000_022107e8(&data_ov000_0221c3f8, 0);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_02161e60));
        func_020b61e8(&data_021ebfe2, 0xA, sp4);
        func_02002a58(sp4);
        return;
    }
    func_020bb56c(sp0, &data_021ec170);
    func_020bb564(arg0 + 0x1C, sp0);
    func_020a1478(arg0 + 0x1C);
    func_020af480(arg0, *(PAIR8 *) (&data_02161e68));
}
