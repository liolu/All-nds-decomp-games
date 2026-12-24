/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222da90;
extern M2C_UNK data_ov058_0222da98;

void func_ov058_022270e0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov058_0222da98));
    func_020b61e8(&data_021ebfe2, func_020b7774(0, 0x3C), sp10);
    func_02002a58(sp10);
    func_ov058_02225814(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222da90));
    func_020a77b0(sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
