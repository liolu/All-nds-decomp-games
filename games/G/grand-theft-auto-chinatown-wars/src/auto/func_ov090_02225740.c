/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov090_02224edc();                   /* extern */
s32 func_ov090_022257c8();                       /* extern */
s32 func_ov090_022257d0();                       /* extern */
s32 func_ov090_022257dc();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_022279e0;
extern M2C_UNK data_ov090_022279e8;
extern M2C_UNK data_ov090_022279f0;

void func_ov090_02225740(s32 arg0) {
    s32 sp0[2];

    if (func_ov090_022257c8(arg0 + 0x180) < 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_022279f0));
        return;
    }
    if ((func_ov090_022257d0(arg0 + 0x180) == 4) && (func_ov090_022257dc(arg0 + 0x180) == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_022279e8));
        return;
    }
    func_ov090_02224edc(arg0 + 0x180);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_022279e0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
