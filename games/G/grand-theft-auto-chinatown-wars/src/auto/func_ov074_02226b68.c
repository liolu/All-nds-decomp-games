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
s32 func_ov074_022245ac();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222ee90;
extern M2C_UNK data_ov074_0222eea0;

void func_ov074_02226b68(void *arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eea0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x200) <= func_ov074_022245ac())) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ee90));
    }
}
