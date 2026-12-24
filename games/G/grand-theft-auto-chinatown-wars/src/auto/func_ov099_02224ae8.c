/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov099_02224814();                       /* extern */
M2C_UNK func_ov099_0222482c();     /* extern */
M2C_UNK func_ov099_022249fc();                /* extern */
s32 func_ov099_02224b90();            /* extern */
M2C_UNK func_ov099_02224c10();        /* extern */
extern M2C_UNK data_ov099_02228198;
extern M2C_UNK data_ov099_022281a8;
extern M2C_UNK data_ov099_022281b0;
extern M2C_UNK data_ov099_02228448;

void func_ov099_02224ae8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281b0));
        return;
    }
    if (func_ov099_02224814(temp_r1 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281a8));
        return;
    }
    func_ov099_0222482c(sp8, arg0 + 0x38);
    if (func_ov099_02224b90(M2C_FIELD(arg0, s32 *, 0xC4), sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp8);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228448));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228198));
    func_ov099_02224c10(M2C_FIELD(arg0, s32 *, 0xC4), sp0);
    func_02002a58(sp0);
    func_ov099_022249fc(arg0);
}
