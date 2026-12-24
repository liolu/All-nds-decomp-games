/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_ov054_02226d04(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228a18;

void func_ov054_02226c94(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a2a14(sp8, arg0 + 0x1C8);
    func_02016c74(sp8);
    if (temp_r5 == 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x3B7) = 1;
        func_020b400c(sp0, arg0 + 0x1C8);
        func_ov054_02226d04(arg0 + 0x28, sp0, 0x64, 0x12C);
        func_020a2660(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228a18));
    }
}
