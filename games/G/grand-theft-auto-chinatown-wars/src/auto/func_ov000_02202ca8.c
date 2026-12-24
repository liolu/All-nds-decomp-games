/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7bd4();                             /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov000_02202a20();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216e14;

void func_ov000_02202ca8(s32 arg0) {
    s32 sp0[2];

    func_ov000_02202a20();
    if ((func_020b7be4(arg0 + 0x24) <= 0x2D) || (func_020b7bd4(arg0 + 0x24) != 0)) {
        func_020b8618(arg0 + 0x24, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216e14));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov000_02202a20(arg0);
}
