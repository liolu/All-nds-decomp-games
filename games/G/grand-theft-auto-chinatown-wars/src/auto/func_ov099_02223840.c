/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac9dc();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov099_022237e0();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_022283a8;

void func_ov099_02223840(s32 arg0) {
    s32 sp0[2];

    func_ov099_022237e0(arg0 + 0x1C, 9, 3);
    func_020ac9dc(arg0 + 0x1C, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022283a8));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
