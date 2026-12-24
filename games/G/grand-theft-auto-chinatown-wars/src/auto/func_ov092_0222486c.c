/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ae0f8();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov092_022248f8();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02226218;
extern M2C_UNK data_ov092_02226220;

void func_ov092_0222486c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5_2 = func_020a6c54(sp0, arg0 + 0x928);
        func_02016c74(sp0);
        if (temp_r5_2 != 0) {
            func_020ae0f8(&data_021ec67c);
            func_ov092_022248f8(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x958) = 3;
        func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226220));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x958) = 3;
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226218));
}
