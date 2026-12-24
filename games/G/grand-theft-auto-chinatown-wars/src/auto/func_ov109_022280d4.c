/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020ac82c();            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov109_0222e35c;
extern M2C_UNK data_ov109_0222ed18;

void func_ov109_022280d4(void *arg0) {
    s32 sp0[2];

    func_020abdb8(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov109_0222e35c + (M2C_FIELD(arg0, s32 *, 0x24) * 4))));
    func_020ac82c(arg0 + 0x1C, 4, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222ed18));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x79), sp0);
    func_02002a58(sp0);
}
