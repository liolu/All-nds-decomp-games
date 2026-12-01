#include "m2c.h"

void func_0200604c(u8 *);
void func_0204b924(u8 *, u8 *, void *);
extern s32 data_020692cc;
extern u8 data_0206fc8c[];

void func_02005fbc(void) {
    u8 sp0[12];
    s32 var_r7;
    s32 var_r8;
    u8 *var_r9;
    u8 *var_r10;
    var_r9 = data_0206fc8c;
    var_r7 = 0;
    do {
        if (var_r9[8] != 0) {
            if (data_020692cc != 4) {
                func_0200604c(var_r9);
            }
            var_r8  = 0;
            var_r10 = data_0206fc8c;
            do {
                func_0204b924(var_r10 + 0xA0, var_r9 + 0x34, sp0);
                var_r10 += 0x1864;
                var_r8 += 1;
            } while (var_r8 < 0xF);
        }
        var_r9 += 0x1864;
        var_r7 += 1;
    } while (var_r7 < 0xF);
}
