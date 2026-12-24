/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab174();        /* extern */
s32 func_020ae0c4();                       /* extern */
M2C_UNK func_020ae0f8();                   /* extern */
s32 func_020ae104();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224650;
extern M2C_UNK data_ov012_02224658;

void func_ov012_02220c34(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020ae0c4(&data_021ec67c) == 1) {
        if (func_020ae104(&data_021ec67c) == 0) {
            func_020ae0f8(&data_021ec67c);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov012_02224658));
        func_020ab174(&data_021ebfe3, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_02224650));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
