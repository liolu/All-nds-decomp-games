/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov089_02226c74();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_0222a080;

void func_ov089_02226c3c(void *arg0) {
    s32 sp0[2];

    func_ov089_02226c74();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a080));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
