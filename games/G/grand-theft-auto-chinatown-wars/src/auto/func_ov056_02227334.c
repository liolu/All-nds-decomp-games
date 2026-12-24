/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adcc0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov056_022273c4();                /* extern */
M2C_UNK func_ov056_0222753c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b858;

void func_ov056_02227334(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4BD) = 1;
    } else {
        func_020a6cf8(sp10, &data_021ec67c);
        func_02001c54(arg0 + 0x2668, sp10);
    }
    func_ov056_022273c4(arg0);
    func_ov056_0222753c(arg0);
    func_020adcc0(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b858));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
