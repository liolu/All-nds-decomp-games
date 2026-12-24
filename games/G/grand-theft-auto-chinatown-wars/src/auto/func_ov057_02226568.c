/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a618;

void func_ov057_02226568(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        if ((func_020ac164(&data_021ec67c, 2) == 0) && (func_020ac164(&data_021ec67c, 4) == 0) &&
            (func_020ac164(&data_021ec67c, 3) == 0)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a618));
            func_020b61e8(&data_021ebfe2, 0xF, sp0);
            func_02002a58(sp0);
            return;
        }
        func_02016c80(arg0 + 0x1C);
    }
}
