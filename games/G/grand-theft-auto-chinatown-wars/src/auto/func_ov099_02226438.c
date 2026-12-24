/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_022264ac();                       /* extern */
s32 func_ov099_022264b4();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_02228040;
extern M2C_UNK data_ov099_02228048;
extern M2C_UNK data_ov099_02228050;

void func_ov099_02226438(void *arg0) {
    s32 sp0[2];

    if (func_ov099_022264ac(arg0 + 0x174) >= 0xA) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228050));
        return;
    }
    if (func_ov099_022264b4(arg0 + 0x174) >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228048));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228040));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
