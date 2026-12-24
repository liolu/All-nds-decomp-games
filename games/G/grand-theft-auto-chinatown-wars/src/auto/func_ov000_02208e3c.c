/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_02208eac();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022166b4;
extern M2C_UNK data_ov000_022166bc;

void func_ov000_02208e3c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_022166bc));
        return;
    }
    func_020170a4(1);
    func_ov000_02208eac(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022166b4));
    func_020b61e8(&data_021ebfe2, 0x19, sp0);
    func_02002a58(sp0);
}
