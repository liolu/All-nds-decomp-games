/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222dbf8;
extern M2C_UNK data_ov108_0222dc00;

void func_ov108_02226680(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x186) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov108_0222dc00));
        func_020b61e8(&data_021ebfe2, func_020b7774(0, 0x3C), sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dbf8));
    func_020b61e8(&data_021ebfe2, 0x46, sp0);
    func_02002a58(sp0);
}
