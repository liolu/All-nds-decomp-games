/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov056_0222849c();                   /* extern */
M2C_UNK func_ov056_022286dc();                /* extern */
M2C_UNK func_ov056_02228820();                /* extern */
M2C_UNK func_ov056_022288b4();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b1e8;
extern M2C_UNK data_ov056_0222b790;

void func_ov056_0222841c(void *arg0) {
    s32 sp4[3];
    s32 sp0[1];

    func_020af454();
    func_020bde44(&data_021ebfe9, 0xA, 0);
    func_02002008(sp0, 3);
    func_020a3818(sp4, &data_ov056_0222b1e8);
    func_020a1694(arg0 + 0x498, sp4, sp0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_ov056_0222849c(arg0 + 0x1354);
    func_ov056_022286dc(arg0);
    func_ov056_02228820(arg0);
    func_ov056_022288b4(arg0);
    M2C_FIELD(arg0, s8 *, 0x4BC) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b790));
}
