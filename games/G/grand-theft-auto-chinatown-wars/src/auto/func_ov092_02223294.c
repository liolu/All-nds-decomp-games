/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab138();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov092_022263d0;
extern M2C_UNK data_ov092_022263d8;

void func_ov092_02223294(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x26) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_022263d8));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x1C), sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_022263d0));
    func_020ab138(&data_021ebfe3, sp0);
    func_02002a58(sp0);
}
