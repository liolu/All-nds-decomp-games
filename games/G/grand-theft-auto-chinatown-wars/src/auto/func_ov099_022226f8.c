/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov099_022226e0();                   /* extern */
s32 func_ov099_0222273c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_022284f8;

void func_ov099_022226f8(s32 arg0) {
    s32 sp0[2];

    if (func_ov099_0222273c(arg0 + 0x1C) == 0) {
        func_ov099_022226e0(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022284f8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
