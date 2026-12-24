/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov064_02224a0c();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02225fd8;

void func_ov064_022249ac(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_ov064_02224a0c();
    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b8618(sp0, 1);
        func_02016c74(sp0);
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225fd8));
}
