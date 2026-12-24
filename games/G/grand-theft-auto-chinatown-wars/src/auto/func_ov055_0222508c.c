/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020ad0d0();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov055_02225444();                          /* extern */
M2C_UNK func_ov055_022254f8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cb28;
extern M2C_UNK data_ov055_0222cb30;

void func_ov055_0222508c(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov055_02225444() != 0) {
        func_ov055_022254f8(arg0, 1, 1, 0);
        func_020abcc4(sp14, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp14);
        func_02016c74(sp14);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 0, 0, 1);
        }
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        if ((M2C_FIELD(arg0, u8 *, 0x71) != 0) && (func_02016cd0(arg0 + 0x48) != 0)) {
            func_02016c80(arg0 + 0x48);
        }
        M2C_FIELD(arg0, u8 *, 0x71) = 0U;
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222cb30));
        func_02001970(sp10, 0x7000);
        func_020a7628(&data_021ec67c, arg0 + 0x1C, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb28));
        func_020b61e8(&data_021ebfe2, 0x384, sp0);
        func_02002a58(sp0);
    }
}
