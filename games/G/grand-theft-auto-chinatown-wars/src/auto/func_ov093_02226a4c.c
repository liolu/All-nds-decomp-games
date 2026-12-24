/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov093_02226a78();        /* extern */
extern M2C_UNK data_ov093_0222a310;

void func_ov093_02226a4c(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a310));
    func_ov093_02226a78(arg0 + 0x128, sp0);
    func_02002a58(sp0);
}
