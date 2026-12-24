/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov038_022221f4();        /* extern */
M2C_UNK func_ov038_02225d5c();        /* extern */
extern M2C_UNK data_ov038_02227868;
extern M2C_UNK data_ov038_02227870;

void func_ov038_02225d10(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227870));
    func_ov038_022221f4(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227868));
    func_ov038_02225d5c(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
