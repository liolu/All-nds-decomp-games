/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov013_02222280();           /* extern */
M2C_UNK func_ov013_022225c8();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov013_02228f80;

void func_ov013_0222257c(void *arg0) {
    s32 sp0[2];

    func_ov013_022225c8(arg0 + 0x1F80, 1);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_ov013_02222280(arg0 + 0x16C0, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02228f80));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
