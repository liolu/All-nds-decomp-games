#include "m2c.h"

s32 func_020eadb4();   /* extern */
void *func_020ec6e4();              /* extern */
s32 func_020ed9b0(); /* extern */
M2C_UNK func_021335c4();                            /* extern */
M2C_UNK func_021338b8();                /* extern */
M2C_UNK func_021338d0();                /* extern */
M2C_UNK func_021338f0();                    /* extern */
M2C_UNK func_021339bc();                      /* extern */
M2C_UNK func_02134c5c();                 /* extern */
M2C_UNK func_02135f94();                     /* extern */
extern M2C_UNK data_02151998;
extern void *data_0227e32c;
extern M2C_UNK func_020e6098;

void func_020e5f14(void) {
    M2C_UNK sp0;
    s32 var_r7;

    data_0227e32c                         = func_020ec6e4(0xA0, 4);
    M2C_FIELD(data_0227e32c, s32 *, 0x98) = func_020eadb4(&data_02151998, &sp0, 0x20);
    func_021335c4();
    func_02134c5c(data_0227e32c, M2C_FIELD(data_0227e32c, s32 *, 0x98));
    func_02135f94(0);
    func_021339bc(data_0227e32c + 0x94);
    var_r7 = 0;
    do {
        func_021338b8(var_r7, 0x7F);
        func_021338d0(var_r7, 1);
        func_021338f0(var_r7, 0);
        var_r7 += 1;
    } while (var_r7 < 0x20);
    M2C_FIELD(data_0227e32c, s32 *, 0x9C) = func_020ed9b0(0, &func_020e6098, 0, 0xC8);
}
