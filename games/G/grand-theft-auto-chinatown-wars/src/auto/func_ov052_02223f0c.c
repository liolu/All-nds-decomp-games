/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abad8();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
s32 func_ov052_022230b8();                  /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02225598;

void func_ov052_02223f0c(s32 arg0) {
    s32 sp0[2];

    func_020b8d74(func_ov052_022230b8(arg0 + 0x2F8, 0), 0);
    func_020b8d74(func_ov052_022230b8(arg0 + 0x2F8, 1), 0x12);
    func_020b8d74(func_ov052_022230b8(arg0 + 0x2F8, 2), 0x43);
    func_020abad8(&data_021ebfe3, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225598));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
