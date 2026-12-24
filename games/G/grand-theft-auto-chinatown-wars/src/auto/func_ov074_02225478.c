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
s32 func_ov074_022259b8();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222eae8;
extern M2C_UNK data_ov074_0222eaf0;

void func_ov074_02225478(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        if (func_ov074_022259b8(arg0, M2C_FIELD(arg0, u8 *, 0x51), 1) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eaf0));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eae8));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
