/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
s32 func_020aac88();                                /* extern */
s32 func_020aad50();                        /* extern */
M2C_UNK func_020aadd0();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020c111c();                  /* extern */
s32 func_ov000_0220352c();                    /* extern */
s32 func_ov000_02203584();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022163cc;
extern M2C_UNK data_ov000_02216d2c;
extern M2C_UNK data_ov000_02216d34;
extern M2C_UNK data_ov000_02216d4c;
extern M2C_UNK data_ov000_02216d54;
extern M2C_UNK data_ov000_02216da4;

void func_ov000_0220342c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if ((func_020c111c(&data_021ebfe9, 0x34D) == 0) || (func_ov000_0220352c(arg0) == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d54));
        return;
    }
    if ((func_020aad50(func_020aac74(0), 0x400) != 0) || (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
        if (func_ov000_02203584(arg0) == 0) {
            func_020aac74(0);
            if ((func_020aac88() != 0) && (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d4c));
                return;
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_022163cc));
            func_020aadd0(func_020aac74(0), 3, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216da4));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d34));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d2c));
    }
}
