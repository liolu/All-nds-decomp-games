/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012d58();                    /* extern */
M2C_UNK func_02012d60();                    /* extern */
M2C_UNK func_02012d68();                    /* extern */
M2C_UNK func_02012d94();          /* extern */
M2C_UNK func_02012db0();          /* extern */
M2C_UNK func_02013b7c();                    /* extern */
M2C_UNK func_02013b80();                    /* extern */
M2C_UNK func_02013b84();                    /* extern */
s32 func_0201454c();                             /* extern */
s32 func_0201690c();                                /* extern */
M2C_UNK func_02016914();                    /* extern */
s32 func_02016920();                                /* extern */
M2C_UNK func_0201692c();               /* extern */
s32 func_0201695c();                                /* extern */
s32 func_0201765c();                                /* extern */
M2C_UNK func_0205ba88();                            /* extern */
s32 func_0205bb30();                                /* extern */
s32 func_0205bc84();                                /* extern */
s32 func_0205bcd0();                                /* extern */
s32 func_0205bd0c();                                /* extern */
M2C_UNK func_02060fa8();                    /* extern */
s32 func_02061acc();                                /* extern */
s32 func_0206c3fc();                             /* extern */

void func_02039a00(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;

    func_0201690c();
    M2C_FIELD(arg0, s32 *, 0) = func_0201695c();
    func_0201690c();
    M2C_FIELD(arg0, s32 *, 4) = func_02016920();
    func_02016914(func_0201690c(), 0);
    var_r0 = func_0206c3fc(0x14);
    if (var_r0 != 0) {
        var_r0 = func_0205bc84();
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    var_r0_2                  = func_0206c3fc(4);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0205bd0c();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    var_r0_3                    = func_0206c3fc(4);
    if (var_r0_3 != 0) {
        var_r0_3 = func_02061acc();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    var_r0_4                     = func_0206c3fc(4);
    if (var_r0_4 != 0) {
        var_r0_4 = func_0205bcd0();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
    func_02013b7c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
    func_02013b84(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
    func_02013b80(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x14));
    func_0201692c(func_0201690c(), M2C_FIELD(arg0, s32 *, 8), 1);
    var_r0_5 = func_0206c3fc(0x34);
    if (var_r0_5 != 0) {
        var_r0_5 = func_0205bb30();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_5;
    func_02012d94(var_r0_5, 0, 0, 0x5000);
    func_02012db0(M2C_FIELD(arg0, s32 *, 0x1C), 0, 0, 0);
    func_02012d58(M2C_FIELD(arg0, s32 *, 0x1C), 0xFFC18000);
    func_02012d60(M2C_FIELD(arg0, s32 *, 0x1C), 0x3E8000);
    func_02012d68(M2C_FIELD(arg0, s32 *, 0x1C), func_0201454c(0x14));
    var_r0_6 = func_0206c3fc(0x2F0);
    if (var_r0_6 != 0) {
        var_r0_6 = func_0201765c();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0_6;
    func_02060fa8(var_r0_6, M2C_FIELD(arg0, s32 *, 0x1C));
    func_02016914(func_0201690c(), M2C_FIELD(arg0, s32 *, 0x18));
    func_0205ba88();
}
