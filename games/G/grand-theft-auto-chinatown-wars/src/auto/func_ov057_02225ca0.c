/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov057_022258ac();        /* extern */
M2C_UNK func_ov057_02225d9c(); /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_ov057_02229f58;
extern M2C_UNK data_ov057_02229f64;
extern M2C_UNK data_ov057_0222a044;
extern M2C_UNK data_ov057_0222a050;
extern M2C_UNK data_ov057_0222a6e0;
extern M2C_UNK data_ov057_0222a6e8;

void func_ov057_02225ca0(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov057_02225e38() != 0) {
        func_02002008(sp2C, 5);
        func_020a3818(sp54, &data_ov057_02229f64);
        func_020a1694(arg0 + 0xBC, sp54, sp2C);
        func_020a3818(sp3C, &data_ov057_0222a050);
        func_020a3818(sp48, &data_ov057_0222a044);
        func_ov057_02225d9c(arg0 + 0xC4, sp48, sp3C);
        func_02002008(sp28, 3);
        func_020a3818(sp30, &data_ov057_02229f58);
        func_020a1694(arg0 + 0xCC, sp30, sp28);
        func_ov057_022258ac(sp20, arg0 + 0x1C);
        func_020abcc4(sp18, sp20);
        temp_r4 = func_020a74d8(sp18);
        func_02016c74(sp18);
        func_02016c68(sp20);
        if (temp_r4 != 0) {
            func_ov057_022258ac(sp10, arg0 + 0x1C);
            func_020ad0d0(sp10, 1, 0, 1);
            func_02016c68(sp10);
            func_ov057_022258ac(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a6e8));
            func_020ace18(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a6e0));
    }
}
