/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bfb08();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221672c;

void func_ov000_021ff23c(s32 arg0) {
    s32 sp0[2];

    func_020bfb08(&data_021ebfe9, 0x2DC, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_0221672c));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
