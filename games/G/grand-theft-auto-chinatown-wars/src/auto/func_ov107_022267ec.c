/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov107_022256c4();                          /* extern */
M2C_UNK func_ov107_02226830();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov107_0222c760;

void func_ov107_022267ec(void *arg0) {
    s32 sp0[2];

    if (func_ov107_022256c4() > (s32) M2C_FIELD(arg0, s32 *, 0x1E0)) {
        func_ov107_02226830(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c760));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
