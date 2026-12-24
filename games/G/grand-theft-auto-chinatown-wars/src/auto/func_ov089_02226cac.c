/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov089_02226cdc();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_0222a058;

void func_ov089_02226cac(s32 arg0) {
    s32 sp0[2];

    func_ov089_02226cdc();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a058));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
