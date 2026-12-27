/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d3084();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020eaea8();                         /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ec354();            /* extern */
M2C_UNK func_020ed1f0();                         /* extern */
extern M2C_UNK data_0227e288;
extern M2C_UNK func_020d77bc;
extern M2C_UNK func_020d7d34;
extern M2C_UNK func_020d8344;
extern M2C_UNK func_020d95c0;

void func_020d8d44(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    func_020ed1f0(M2C_FIELD(&data_0227e288, s32 *, 8));
    func_020d3084();
    func_020d2bf8();
    func_020eaea8(M2C_FIELD(&data_0227e288, s32 *, 4));
    func_020ec354(1, 1);
    func_020ec354(0, 0x14);
    if (M2C_FIELD(&data_0227e288, u8 *, 1) == 0) {
        func_020d6c68(0, 0);
        func_020d6c58(&func_020d77bc);
        return;
    }
    switch (M2C_FIELD(&data_0227e288, u8 *, 0)) {   /* irregular */
        case 0:
            func_020d6c68(0, 1);
            func_020d6c58(&func_020d8344);
            return;
        case 1:
            func_020d6c68(0, 1);
            func_020d6c58(&func_020d7d34);
            return;
        case 2:
            func_020d6c68(0, 1);
            func_020d6c58(&func_020d95c0);
            return;
    }
}
