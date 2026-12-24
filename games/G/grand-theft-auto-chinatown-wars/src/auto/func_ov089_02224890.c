/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_02229e90;

void func_ov089_02224890(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_02016c80(arg0 + 0x54);
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a3b24(1, 0);
        func_02016c80(arg0 + 0x4C);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229e90));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
