/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a723c();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov049_02220be0();                      /* extern */
M2C_UNK func_ov049_02221210();           /* extern */
M2C_UNK func_ov049_022215b8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov049_02222188;
extern M2C_UNK data_ov049_022221a0;
extern M2C_UNK data_ov049_02222390;

void func_ov049_022214c8(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    func_020a3818(sp8, &data_ov049_022221a0);
    func_020a3818(sp14, &data_ov049_02222188);
    func_ov049_022215b8(arg0 + 0x1C, sp14, sp8);
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    if ((func_020a74d8(arg0 + 0x270) != 0) && (func_020a6f30(arg0 + 0x270) != 0)) {
        func_020abffc(arg0 + 0x270, 5, -1, 0);
        func_020a723c(arg0 + 0x270, 1);
        func_020ac2f0(arg0 + 0x270, 0x1555);
        func_020ad208(arg0 + 0x270, func_020b7774(0x14, 0x28));
        func_020ad218(arg0 + 0x270, func_020b7774(0x14, 0x1E));
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x270, sp0, 0x100000);
        func_020a2660(sp0);
    }
    var_r4 = 0;
    do {
        func_ov049_02221210(arg0 + 0x24, var_r4);
        func_ov049_02220be0();
        var_r4 += 1;
    } while (var_r4 < 6);
    func_020af480(arg0, *(PAIR8 *) (&data_ov049_02222390));
}
