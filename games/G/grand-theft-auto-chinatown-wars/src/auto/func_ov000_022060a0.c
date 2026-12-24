/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020a85e4();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bfe4c();                   /* extern */
M2C_UNK func_ov000_02205ca8();           /* extern */
M2C_UNK func_ov000_02205dac();                /* extern */
M2C_UNK func_ov000_02206134();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov000_022060a0(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a6c54(sp10, arg0 + 0x1C);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        func_020a85e4(&data_021ec7a8);
        func_020a854c(&data_021ec7a8, 0x3A, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x2FE, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, s8 *, 0x7B) = 1;
        func_020bfe4c(&data_021ebfe9);
        func_ov000_02205ca8(arg0, 0);
        func_ov000_02206134(arg0);
        return;
    }
    func_ov000_02205dac(arg0);
}
