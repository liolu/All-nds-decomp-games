/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
s32 func_020b7be4();                          /* extern */
s32 func_ov038_022211e0();                    /* extern */
M2C_UNK func_ov038_022215ec();              /* extern */
s32 func_ov038_022223a0();                          /* extern */
M2C_UNK func_ov038_022227f8();        /* extern */
extern M2C_UNK data_ov038_02227900;
extern M2C_UNK data_ov038_02227908;
extern M2C_UNK data_ov038_02227910;

void func_ov038_02222738(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov038_022223a0() == 0) {
        func_ov038_022215ec(arg0 + 0x1C, 1);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_02227910));
    func_ov038_022227f8(func_ov038_022211e0(arg0 + 0x1C), sp10);
    func_02002a58(sp10);
    if ((func_020a74d8(arg0 + 0xB4) != 0) && (func_020a6f30(arg0 + 0xB4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (func_020b7be4(arg0 + 0xB4) - 0xA);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) < 0) {
            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227908));
        func_020a75c0(arg0 + 0xB4, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227900));
        func_020a77b0(arg0 + 0xB4, sp0);
        func_02002a58(sp0);
    }
}
