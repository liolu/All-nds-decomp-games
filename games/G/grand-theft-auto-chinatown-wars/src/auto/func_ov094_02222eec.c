/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020acca8();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b86f0();                         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_022263c0;
extern M2C_UNK data_ov094_022263c8;

void func_ov094_02222eec(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x24) != 0)) {
        func_020abcc4(sp18, arg0 + 0x1C);
        temp_r4 = func_020a6c54(sp18, arg0 + 0x24);
        func_02016c74(sp18);
        if (temp_r4 != 0) {
            func_020b86f0(arg0 + 0x24);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_022263c8));
            func_020b61e8(&data_021ebfe2, func_020b7774(3, 8), sp10);
            func_02002a58(sp10);
            return;
        }
        func_020a6b2c(sp8, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp8);
        func_020a6bcc(sp8);
        func_020acca8(arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_022263c0));
        func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0xF), sp0);
        func_02002a58(sp0);
    }
}
