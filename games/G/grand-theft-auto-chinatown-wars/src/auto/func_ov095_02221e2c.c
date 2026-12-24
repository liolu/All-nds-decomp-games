/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
s32 func_020a7508();                          /* extern */
M2C_UNK func_020b4438();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov095_02228fd8;

void func_ov095_02221e2c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
    if (func_020a7508(arg0 + 0x94) == 0) {
        func_020a6b2c(sp8, arg0 + 0xC0);
        func_020a6fc0(arg0 + 0x94, sp8, arg0 + 0x78, 1);
        func_020a6bcc(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228fd8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
