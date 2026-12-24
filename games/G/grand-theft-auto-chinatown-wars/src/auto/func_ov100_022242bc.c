/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cd4();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov100_02224358();      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228f90;

void func_ov100_022242bc(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_02001c44(sp10);
    if (func_020b7be4(arg0 + 0x5C) < 0xE6) {
        func_020b400c(sp8, arg0 + 0x5C);
        func_020b400c(sp0, &data_021ec67c);
        temp_r4 = func_ov100_02224358(sp8, sp0);
        func_020a2660(sp0);
        func_020a2660(sp8);
        func_020b7cd4(arg0 + 0x5C, 1);
        func_020b7d30(arg0 + 0x5C, 0x28);
        switch (temp_r4) {                          /* irregular */
            case 0:
                func_020b884c(arg0 + 0x5C, 2, 0x1E);
                break;
            case 1:
                func_020b884c(arg0 + 0x5C, 1, 0x1E);
                break;
            default:
                func_020b884c(arg0 + 0x5C, 0, 0x1E);
                break;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228f90));
    }
}
