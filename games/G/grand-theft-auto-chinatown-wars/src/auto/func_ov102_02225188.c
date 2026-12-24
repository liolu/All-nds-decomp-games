/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov102_022251f8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228038;

void func_ov102_02225188(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020a2e2c(1, 0);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 0);
        func_02016c74(sp8);
    }
    func_ov102_022251f8(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228038));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
