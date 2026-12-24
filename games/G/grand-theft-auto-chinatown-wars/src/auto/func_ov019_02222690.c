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
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_ov019_022226d8();                   /* extern */
M2C_UNK func_ov019_0222278c();        /* extern */
extern M2C_UNK data_ov019_02224cb0;

void func_ov019_02222690(s32 arg0) {
    s32 sp0[2];

    func_020170a4(1);
    func_020a239c(func_020a1988(0), 0);
    func_ov019_022226d8(arg0 + 0x1E0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224cb0));
    func_ov019_0222278c(arg0 + 0x1E0, sp0);
    func_02002a58(sp0);
}
