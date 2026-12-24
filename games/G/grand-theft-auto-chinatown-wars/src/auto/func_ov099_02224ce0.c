/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov099_0222482c();        /* extern */
s32 func_ov099_02224df4();                       /* extern */
s32 func_ov099_022269f0();                 /* extern */
s32 func_ov099_02226ae0();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_02228140;
extern M2C_UNK data_ov099_02228148;
extern M2C_UNK data_ov099_02228150;
extern M2C_UNK data_ov099_02228158;
extern M2C_UNK data_ov099_02228160;

void func_ov099_02224ce0(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228160));
        return;
    }
    func_ov099_0222482c(sp8, temp_r1 + 0x1C);
    if (func_020a74d8(sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp8);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228158));
        return;
    }
    if (func_ov099_02224df4(M2C_FIELD(arg0, s32 *, 0xC4)) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228150));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xCC) > func_020b7774(0x96, 0x12C)) {
        func_020a6cf8(sp10, arg0 + 0x94);
        temp_r0 = func_ov099_022269f0(sp10);
        if ((temp_r0 != -1) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0xC8))) {
            M2C_FIELD(arg0, s32 *, 0xC8) = temp_r0;
            M2C_FIELD(arg0, s32 *, 0xC4) = func_ov099_02226ae0();
            if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228148));
                return;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228140));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
