/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adba0();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov010_02221db8();                          /* extern */
M2C_UNK func_ov010_02222b1c();           /* extern */
M2C_UNK func_ov010_02222f8c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_022242b0;
extern M2C_UNK data_ov010_02224590;

void func_ov010_02222ee0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov010_02221db8() != 0) {
        func_ov010_02222f8c(arg0);
        func_ov010_02222b1c(arg0, 1);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov010_022242b0));
        func_020adba0(&data_021ec67c, sp18);
        func_02002a58(sp18);
        if (M2C_FIELD(arg0, u8 *, 0x94) != 0) {
            func_020a8364(&data_021ec7a8, 0x4CD, 0, 0x12C, 1, 1, 1, 1);
        } else {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0x12C, 1, 1, 1, 1);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_02224590));
        func_020b61e8(&data_021ebfe2, 0x3C, sp10);
        func_02002a58(sp10);
    }
}
