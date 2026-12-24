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
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace38();              /* extern */
M2C_UNK func_ov022_02222878();                   /* extern */
M2C_UNK func_ov022_02222bf8();                   /* extern */
M2C_UNK func_ov022_02222da0();              /* extern */
s32 func_ov022_02222e50();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a880;
extern M2C_UNK data_ov022_0222a888;

void func_ov022_02222a14(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov022_02222e50() != 0) {
        func_ov022_02222da0(arg0, 1);
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5 = func_020a74d8(sp10);
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_ov022_02222bf8(arg0);
        } else {
            func_ov022_02222878(arg0);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a888));
        func_020ace38(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a880));
        func_020ace08(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
