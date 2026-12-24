/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216dfc;
extern M2C_UNK data_ov000_022170bc;

void func_ov000_02207bd8(void *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_022170bc);
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s8 *, 0x7B) = 0;
    func_020b8d74(arg0 + 0x24, 0x35);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216dfc));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
}
