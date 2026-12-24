/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov064_022262d0;
extern M2C_UNK data_ov064_022262d8;
extern M2C_UNK data_ov064_022262e0;

void func_ov064_02222340(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a6f30(arg0 + 0x24) != 0) {
        func_020b7c58(sp8, arg0 + 0x24);
        if (func_020a2234(sp8, 1) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_022262e0));
            func_020b61e8(&data_021ebfe2, 0xA, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_022262d8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022262d0));
}
