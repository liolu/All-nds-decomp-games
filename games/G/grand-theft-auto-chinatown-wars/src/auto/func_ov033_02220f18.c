/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov033_02220ee4();         /* extern */
M2C_UNK func_ov033_0222100c();                /* extern */
extern M2C_UNK data_ov033_022235c4;
extern M2C_UNK data_ov033_0222362c;
extern M2C_UNK data_ov033_0222364c;

void func_ov033_02220f18(void *arg0, u32 arg1) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;

    func_020af454(arg0);
    M2C_FIELD(arg0, u32 *, 0x38) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        func_ov033_0222100c(arg0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r0) {
        case 0:
            func_020af480(arg0, *(PAIR8 *) (&data_ov033_0222362c));
            return;
        case 1:
            var_r5 = 0;
            func_02001ff8(spC, arg0 + 0x4C);
            if ((func_ov033_02220ee4(arg0, spC) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 2)) {
                var_r5 = 1;
            }
            if (var_r5 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov033_0222364c));
                return;
            }
            func_020a6d30(arg0 + 0x1C, arg0 + 0x4C, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x68) = 2;
            return;
        case 2:
            var_r5_2 = 0;
            func_02001ff8(sp0, arg0 + 0x40);
            if ((func_ov033_02220ee4(arg0, sp0) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
                var_r5_2 = 1;
            }
            if (var_r5_2 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov033_022235c4));
                return;
            }
            func_020a6d30(arg0 + 0x1C, arg0 + 0x40, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x68) = 0;
            return;
        case 3:
            func_ov033_0222100c(arg0);
        /* fallthrough */
        default:
            return;
    }
}
