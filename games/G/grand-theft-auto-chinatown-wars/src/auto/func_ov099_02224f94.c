/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_022269f0();                 /* extern */
s32 func_ov099_02226ae0();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228108;
extern M2C_UNK data_ov099_02228110;

void func_ov099_02224f94(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xC0) != 0) {
        func_020a6cf8(sp14, &data_021ec67c);
        var_r0 = func_ov099_022269f0(sp14);
    } else {
        func_020a6cf8(sp8, arg0 + 0x94);
        var_r0 = func_ov099_022269f0(sp8);
    }
    if (var_r0 != -1) {
        M2C_FIELD(arg0, s32 *, 0xC8) = var_r0;
        M2C_FIELD(arg0, s32 *, 0xC4) = func_ov099_02226ae0();
        if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228110));
            return;
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228108));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
