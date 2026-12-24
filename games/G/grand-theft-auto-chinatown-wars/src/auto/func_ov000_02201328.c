/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();              /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216fd4;
extern M2C_UNK data_ov000_02216fdc;

void func_ov000_02201328(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020b7c58(sp8, arg0 + 0x1C);
    if (func_020a2234(sp8, 5) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216fdc));
        func_020b61e8(&data_021ebfe2, 2, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020b89f4(arg0 + 0x1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fd4));
}
