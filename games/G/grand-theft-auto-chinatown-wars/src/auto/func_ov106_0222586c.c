/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a24a4();                      /* extern */
M2C_UNK func_020a267c();                 /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov106_022264d8;
extern M2C_UNK data_ov106_02226688;
extern M2C_UNK data_ov106_02226690;

void func_ov106_0222586c(void *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov106_02226688);
    func_02004c58(&data_ov106_02226690);
    func_020b8d74(arg0 + 0x5A4, 0x15);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_022264d8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
    M2C_FIELD(arg0, s32 *, 0x5E4) = 0;
    func_020a24a4(arg0 + 0x5BC);
    func_020a267c(arg0 + 0x5BC, 0);
    M2C_FIELD(arg0, s32 *, 0x56C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F8) = 0;
}
