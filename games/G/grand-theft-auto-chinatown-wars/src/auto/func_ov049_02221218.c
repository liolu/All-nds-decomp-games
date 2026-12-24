/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov049_02221210();               /* extern */
M2C_UNK func_ov049_022212dc();        /* extern */
s32 func_ov049_022212e8();                          /* extern */
M2C_UNK func_ov049_022212f0();                      /* extern */
M2C_UNK func_ov049_022212f8(); /* extern */
extern M2C_UNK data_ov049_02222380;
extern M2C_UNK data_ov049_02222420;

void func_ov049_02221218(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r6;
    void *temp_r7;

    var_r4  = 0;
    temp_r7 = arg0 + 0x24;
loop_1:
    func_ov049_022212dc(sp8, func_ov049_02221210(temp_r7, var_r4));
    if (func_020a74d8(sp8) == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_02016c68(sp8);
    if (var_r6 != 0) {
        func_ov049_02221210(temp_r7, var_r4);
        if (func_ov049_022212e8() == 0) {
            M2C_FIELD(arg0, s32 *, 0x260) = (s32) (M2C_FIELD(arg0, s32 *, 0x260) + 1);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x260) < 0xA) {
                func_020af454(arg0);
                func_ov049_02221210(arg0 + 0x24, var_r4);
                func_ov049_022212f0();
                func_020a1650(sp0, arg0 + 0x1C);
                func_ov049_022212f8(func_ov049_02221210(arg0 + 0x24, var_r4), 0, var_r4, sp0);
                func_020a17c8(sp0);
                func_020af480(arg0, *(PAIR8 *) (&data_ov049_02222420));
                return;
            }
            func_020af454(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov049_02222380));
            goto block_9;
        }
    }
block_9:
    var_r4 += 1;
    if (var_r4 >= 6) {
        return;
    }
    goto loop_1;
}
