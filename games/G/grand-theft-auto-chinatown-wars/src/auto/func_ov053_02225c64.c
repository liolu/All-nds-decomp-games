/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov053_02226508;
extern M2C_UNK data_ov053_02226a68;
extern M2C_UNK data_ov053_02226a70;

void func_ov053_02225c64(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov053_02226a68);
    func_02004c58(&data_ov053_02226a70);
    func_020b8d74(arg0 + 0x3A8, 6);
    func_020b8d74(arg0 + 0x3C8, 0x55);
    func_020b8d74(arg0 + 0x3B0, 0x43);
    func_020b8d74(arg0 + 0x3C0, 0x11);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226508));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
