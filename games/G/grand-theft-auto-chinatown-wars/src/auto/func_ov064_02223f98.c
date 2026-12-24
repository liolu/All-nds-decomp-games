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
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov064_02222d9c();                   /* extern */
M2C_UNK func_ov064_02223d44();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226088;
extern M2C_UNK data_ov064_02226090;

void func_ov064_02223f98(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    func_ov064_02223d44(sp10, arg0 + 0xC0);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_ov064_02223d44(sp0, arg0 + 0xC0);
        temp_r5_2 = func_020a6c54(sp8, sp0);
        func_02016c74(sp0);
        func_02016c74(sp8);
        if (temp_r5_2 != 0) {
            func_ov064_02222d9c(arg0 + 0x114);
            func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226090));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226088));
    }
}
