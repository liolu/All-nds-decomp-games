/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1998();               /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov019_02222944();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov019_02224da0;

void func_ov019_02222798(s32 arg0) {
    s32 sp0[2];

    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020a1998(func_020a1988(0), 1, 0);
    func_020170a4(1);
    func_ov019_02222944(arg0, 5);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224da0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
