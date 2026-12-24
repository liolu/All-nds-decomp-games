/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov111_02221ff8();                   /* extern */
M2C_UNK func_ov111_022220ac();        /* extern */
extern M2C_UNK data_ov111_02222e18;

void func_ov111_02222078(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov111_02221ff8(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov111_02222e18));
    func_ov111_022220ac(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
