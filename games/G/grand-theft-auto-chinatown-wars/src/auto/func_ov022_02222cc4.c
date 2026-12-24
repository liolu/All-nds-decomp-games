/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov022_02222e50();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a840;
extern M2C_UNK data_ov022_0222a848;

void func_ov022_02222cc4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov022_02222e50() != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a848));
        func_020b61e8(&data_021ebfe2, 0x5A, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a840));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
