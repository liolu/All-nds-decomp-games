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
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
s32 func_ov096_02225e0c();               /* extern */
M2C_UNK func_ov096_02227450();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov096_02227fc0;
extern M2C_UNK data_ov096_02228210;
extern M2C_UNK data_ov096_02228218;

void func_ov096_022273dc(void *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov096_02228210);
    func_02004c58(&data_ov096_02228218);
    func_020b8d74(func_ov096_02225e0c(arg0 + 0x1C, 0), 0x4D);
    func_020b8d74(func_ov096_02225e0c(arg0 + 0x1C, 1), 0x57);
    func_ov096_02227450(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x990) = 0;
    M2C_FIELD(arg0, s8 *, 0x941)  = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov096_02227fc0));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
