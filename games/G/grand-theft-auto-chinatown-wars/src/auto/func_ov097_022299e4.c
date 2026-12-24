/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_ov097_022298d4();        /* extern */
s32 func_ov097_02229abc();      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_022302b8;
extern M2C_UNK data_ov097_02230300;
extern M2C_UNK data_ov097_022305b0;

void func_ov097_022299e4(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov097_02230300));
    func_ov097_022298d4(arg0 + 0x1398, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_022305b0));
    func_ov097_022298d4(arg0 + 0x1A3C, sp18);
    func_02002a58(sp18);
    if (func_020a74d8(arg0 + 0x2524) != 0) {
        func_020b400c(sp10, &data_021ec67c);
        func_020b400c(sp8, arg0 + 0x2524);
        if (func_ov097_02229abc(sp10, sp8) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a2660(sp8);
        func_020a2660(sp10);
        if (var_r5 != 0) {
            func_020b884c(arg0 + 0x2524, 3, 0xF);
        } else {
            func_020b884c(arg0 + 0x2524, 4, 0xF);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022302b8));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
