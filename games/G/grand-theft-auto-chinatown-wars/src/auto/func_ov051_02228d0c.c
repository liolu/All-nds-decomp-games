/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov051_02226e14();                   /* extern */
M2C_UNK func_ov051_02228d68();                   /* extern */
M2C_UNK func_ov051_02228d84(); /* extern */
extern M2C_UNK data_ov051_0222def0;
extern M2C_UNK data_ov051_0222def8;

void func_ov051_02228d0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov051_02226e14(arg0);
    func_ov051_02228d68(arg0 + 0x4D8);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222def8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222def0));
    func_ov051_02228d84(arg0 + 0x304, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
