/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020aade4();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov000_0220bb2c();                /* extern */
M2C_UNK func_ov000_0220bc0c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov000_02216e0c;
extern M2C_UNK data_ov000_02217120;

void func_ov000_0220bab4(void *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_02217120);
    M2C_FIELD(arg0, s32 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3D0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3D4) = -1;
    M2C_FIELD(arg0, s32 *, 0x3D8) = func_020b7774(0x50, 0xAA);
    M2C_FIELD(arg0, s32 *, 0x3E4) = 0;
    func_020aade4(&data_021ebfe3, 0x32);
    func_ov000_0220bb2c(arg0);
    func_ov000_0220bc0c(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216e0c));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
