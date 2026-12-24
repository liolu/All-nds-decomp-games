#include "m2c.h"

void func_0208c174(s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s32, s32);
void func_02057984(void) {
    s32 var_r8_3;
    s32 var_r9_3;
    s32 var_r10_3;
    s32 var_r8_2;
    s32 var_r9_2;
    s32 var_r10_2;
    s32 var_r8;

    var_r8 = 0;
    do {
        func_0208c174((s32) (u8) (var_r8 + 0x34), 0, 1, 0x30, 0xC, (s32) (s16) (0xB8 - var_r8 * 0x38), (0x40 + var_r8 * 0x20),
                      0, 0, 0, 0x80, 1);
        var_r8 += 1;
    } while (var_r8 < 3);
    var_r10_2 = 0;
    var_r9_2  = 0;
    var_r8_2  = 0x40;
    do {
        func_0208c174((s32) (u8) (var_r10_2 + 0x37), 0, 1, 0x30, 0x15, (s32) (s16) (0xB8 - var_r9_2), var_r8_2, 0, 0, 0, 0x88,
                      1);
        var_r10_2 += 1;
        var_r8_2 += 0x20;
        var_r9_2 += 0x38;
    } while (var_r10_2 < 3);
    var_r10_3 = 0;
    var_r9_3  = 0;
    var_r8_3  = 0x40;
    do {
        func_0208c174((s32) (u8) (var_r10_3 + 0x3A), 0, 1, 0x30, (s32) (u8) (var_r10_3 + 4), (s32) (s16) (0xB8 - var_r9_3),
                      var_r8_3, 0, 0, 0, 0x90, 1);
        var_r10_3 += 1;
        var_r8_3 += 0x20;
        var_r9_3 += 0x38;
    } while (var_r10_3 < 3);
}
