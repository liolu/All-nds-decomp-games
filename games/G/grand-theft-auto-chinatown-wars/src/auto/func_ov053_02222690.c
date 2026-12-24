/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_02226870;
extern M2C_UNK data_ov053_02226878;

void func_ov053_02222690(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226878));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226870));
}
