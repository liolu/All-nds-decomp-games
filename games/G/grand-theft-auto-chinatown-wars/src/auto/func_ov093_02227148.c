/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov093_02226fbc();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a2a0;
extern M2C_UNK data_ov093_0222a2a8;

void func_ov093_02227148(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if ((func_020ad9e8(&data_021ec67c) == 0) &&
        (func_ov093_02226fbc(sp10, arg0 + 0x238), temp_r5 = func_020a74d8(sp10), func_02016c74(sp10), (temp_r5 != 0))) {
        func_020af454(arg0);
        func_020abcc4(sp8, &data_021ec67c);
        func_ov093_02226fbc(sp0, arg0 + 0x238);
        temp_r5_2 = func_020a6c54(sp8, sp0);
        func_02016c74(sp0);
        func_02016c74(sp8);
        if (temp_r5_2 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xEC1) != 0) {
                M2C_FIELD(arg0, s8 *, 0xEC0) = 1;
                M2C_FIELD(arg0, u8 *, 0xEC1) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0xEBC) = 3;
            func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a2a8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xEBC) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a2a0));
    }
}
