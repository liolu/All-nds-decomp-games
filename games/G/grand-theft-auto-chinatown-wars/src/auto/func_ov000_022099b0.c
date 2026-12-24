/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016f44();                         /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020aae34(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b2cd4();              /* extern */
s32 func_020c1314();                       /* extern */
M2C_UNK func_020c1320();              /* extern */
s32 func_ov000_02209a38();                       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216abc;
extern M2C_UNK data_ov000_02216acc;

void func_ov000_022099b0(void *arg0) {
    s32 sp0[2];

    func_020af454();
    func_02016f44(arg0 + 0x54);
    func_020b2cd4(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0xA4));
    if (func_020c1314(&data_021ebfe9) != 0) {
        func_020a86d0(&data_021ec7a8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216abc));
        func_020aae34(&data_021ebfe3, sp0, func_ov000_02209a38(M2C_FIELD(arg0, s32 *, 0x1C)), M2C_FIELD(arg0, u8 *, 0xB4));
        func_02002a58(sp0);
        return;
    }
    func_020c1320(&data_021ebfe9, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216acc));
}
