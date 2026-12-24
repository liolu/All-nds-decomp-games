/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov000_021fecc8();                       /* extern */
M2C_UNK func_ov000_021feccc();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_022163bc;
extern M2C_UNK data_ov000_022163d4;

void func_ov000_021fec5c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_ov000_021fecc8(arg0 + 0x6BC) == 0) {
        func_ov000_021feccc(arg0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_022163d4));
        func_020b61e8(&data_021ebfe2, 0xA, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022163bc));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
