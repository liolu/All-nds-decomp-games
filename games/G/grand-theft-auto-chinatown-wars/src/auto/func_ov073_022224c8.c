/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230e48;
extern M2C_UNK data_ov073_02230e50;
extern M2C_UNK data_ov073_02231510;

void func_ov073_022224c8(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a1984(sp1C);
        if (func_020b7774(0, 2) == 1) {
            func_02002010(sp1C, 5);
        } else {
            func_02002010(sp1C, -5);
        }
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02001968(sp18, sp1C);
        func_02001c34(sp20, sp18, sp14, sp10);
        func_020a6e68(sp2C, arg0 + 0x1C, sp20);
        func_020ac720(arg0 + 0x1C, sp2C, 0x60100000);
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230e48));
            func_020b61e8(&data_021ebfe2, 0xF, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231510));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230e50));
}
