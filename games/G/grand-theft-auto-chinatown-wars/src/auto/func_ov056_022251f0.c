/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov056_0222b1e8;
extern M2C_UNK data_ov056_0222b800;
extern M2C_UNK data_ov056_0222bae8;

void func_ov056_022251f0(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
        if (func_020a74d8(arg0 + 0x54) != 0) {
            func_020af454(arg0);
            func_020a3818(sp8, &data_ov056_0222b1e8);
            func_020ac720(arg0 + 0x54, sp8, 0x100000);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bae8));
        }
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b800));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
