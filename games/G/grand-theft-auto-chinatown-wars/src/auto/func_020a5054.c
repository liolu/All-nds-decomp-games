/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a5114();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7dd0();              /* extern */
M2C_UNK func_020be378();    /* extern */
s32 func_020bfc6c();                       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a5054(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    if (func_02016cd0(arg0 + 0x1C) != 0) {
        func_02016c80(arg0 + 0x1C);
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_020a5114(&data_021ebfe4);
    func_020a841c(&data_021ec7a8);
    func_020ab69c(&data_021ebfe3);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020abcc4(sp0, &data_021ec67c);
    if (func_020a74d8(sp0) != 0) {
        func_020b7dd0(sp0, 0);
    }
    temp_r0 = func_020bfc6c(&data_021ebfe9);
    if ((temp_r0 != 0x2D2) && (temp_r0 != 0x2D3) && (temp_r0 != 0x2D4) && (temp_r0 != 0x2D5) && (temp_r0 != 0x2D6) &&
        (temp_r0 != 0x2DD) && (temp_r0 != 0x2CF) && (temp_r0 != 0x2D7)) {
        func_020be378(&data_021ebfe9, 0, 1, 0);
    }
    func_02016c74(sp0);
}
