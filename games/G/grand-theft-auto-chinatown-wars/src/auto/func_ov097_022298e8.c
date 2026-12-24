/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b88f0();               /* extern */
s32 func_ov097_022298d0();                       /* extern */
M2C_UNK func_ov097_022298d4();        /* extern */
s32 func_ov097_022299b8();                  /* extern */
M2C_UNK func_ov097_022299c8();   /* extern */
extern M2C_UNK data_ov097_022305b8;
extern M2C_UNK data_ov097_022305c0;
extern M2C_UNK data_ov097_022305c8;

void func_ov097_022298e8(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x2524) != 0) {
        func_020b8618(arg0 + 0x2524, 1);
        var_r4 = 0;
        if (func_ov097_022298d0(arg0 + 0x1A3C) > 0) {
            do {
                if (func_ov097_022299b8(arg0 + 0x1A3C, var_r4) != 0) {
                    func_ov097_022299c8(sp18, arg0 + 0x1A3C, var_r4);
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_022305c8));
                    func_020ace18(sp18, sp10);
                    func_02002a58(sp10);
                    func_02016c68(sp18);
                }
                var_r4 += 1;
            } while (var_r4 < func_ov097_022298d0(arg0 + 0x1A3C));
        }
        func_020b88f0(arg0 + 0x2524, 1, 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_022305c0));
    func_ov097_022298d4(arg0 + 0x1398, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022305b8));
    func_ov097_022298d4(arg0 + 0x1A3C, sp0);
    func_02002a58(sp0);
}
