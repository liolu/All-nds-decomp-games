/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_022236c0;
extern M2C_UNK data_ov009_02223708;
extern M2C_UNK data_ov009_02223988;

void func_ov009_02222c24(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov009_02223988);
    func_020bceb8(sp10, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp10);
    func_02016c68(sp10);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_02001ff8(sp18, arg2);
    func_020a7564(arg0 + 0x1C, sp18);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    func_02001c54(arg0 + 0x2C, arg2);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov009_02223708));
    func_020a77b0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov009_022236c0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x78), sp0);
    func_02002a58(sp0);
}
