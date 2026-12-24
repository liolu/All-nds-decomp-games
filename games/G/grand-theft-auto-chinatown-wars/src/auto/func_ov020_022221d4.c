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
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_02227310;
extern M2C_UNK data_ov020_022273b8;
extern M2C_UNK data_ov020_02227498;

void func_ov020_022221d4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp10, arg0 + 0x1C);
        if (func_020a74d8(sp10) != 0) {
            func_020b8618(sp10, 0);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_02227310));
            func_020b61e8(&data_021ebfe2, 0x14, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022273b8));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227498));
        }
        func_02016c74(sp10);
    }
}
