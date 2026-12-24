/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222ba78;

void func_ov050_02227a30(void *arg0) {
    s32 sp0[2];

    func_02016cbc(arg0 + 0x6C);
    func_020b8d74(arg0 + 0x3C, 0x15);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222ba78));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
