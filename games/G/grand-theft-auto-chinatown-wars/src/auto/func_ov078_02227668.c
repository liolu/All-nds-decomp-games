/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02231a70;

void func_ov078_02227668(void *arg0, s32 arg1) {
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0xD68) = arg1;
    if (func_02016cd0(arg0 + 0xD6C) != 0) {
        func_02016c80(arg0 + 0xD6C);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231a70));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
