/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov111_02221c20();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov111_02222d58;
extern M2C_UNK data_ov111_02222f30;

void func_ov111_02221c7c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020ad0d0(&data_021ec67c, 0, 0, 1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov111_02222f30));
        func_020ace18(&data_021ec67c, sp8);
        func_02002a58(sp8);
    } else {
        func_ov111_02221c20(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov111_02222d58));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
