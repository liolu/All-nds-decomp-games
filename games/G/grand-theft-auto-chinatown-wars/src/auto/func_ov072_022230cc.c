/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
s32 func_020a83c8();                       /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov072_02222fd0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224978;
extern M2C_UNK data_ov072_02224988;
extern M2C_UNK data_ov072_02224998;
extern M2C_UNK data_ov072_022249a8;

void func_ov072_022230cc(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a22fc(func_020a1988(0), 1, 0) != 0) || (func_020a2334(func_020a1988(0), 1, 0) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x20E) = 1U;
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov072_022249a8));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
        return;
    }
    if (func_020ad9e8(&data_021ec67c) > 0) {
        func_ov072_02222fd0(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov072_02224998));
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x20E) != 0) && (func_020a83c8(&data_021ec7a8) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_02224988));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov072_02224978));
}
