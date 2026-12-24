/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_02224814();                       /* extern */
M2C_UNK func_ov099_0222482c();     /* extern */
M2C_UNK func_ov099_02224ac4();        /* extern */
s8 func_ov099_02224ad0();                           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_022281b8;
extern M2C_UNK data_ov099_022281c0;
extern M2C_UNK data_ov099_022281c8;
extern M2C_UNK data_ov099_022281d0;

void func_ov099_022249fc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r5;
    s32 var_r5_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281d0));
        return;
    }
    if (func_ov099_02224814(temp_r1 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281c8));
        return;
    }
    func_ov099_02224ac4(sp10, M2C_FIELD(arg0, s32 *, 0xC4));
    func_ov099_0222482c(sp8, arg0 + 0x38);
    if (func_020a2b10(sp10) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if (var_r5 == func_020a2b10(sp8)) {
        var_r5_2 = 1;
    } else {
        var_r5_2 = 0;
    }
    func_02016c68(sp8);
    func_02016c68(sp10);
    if (var_r5_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC0) = func_ov099_02224ad0();
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_022281c0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022281b8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
