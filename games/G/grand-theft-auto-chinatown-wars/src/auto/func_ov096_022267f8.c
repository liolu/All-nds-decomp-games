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
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov096_022257f0();                   /* extern */
M2C_UNK func_ov096_0222674c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov096_02227d28;
extern M2C_UNK data_ov096_02227e78;

void func_ov096_022267f8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5_2 = func_020a6c54(sp0, arg0 + 0x944);
        func_02016c74(sp0);
        if (temp_r5_2 != 0) {
            func_ov096_022257f0(arg0);
            func_ov096_0222674c(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227e78));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227d28));
    }
}
