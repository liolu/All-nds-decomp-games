#include "m2c.h"
typedef struct {
    s32 a, b, c;
} X;
void func_0209e764(X *, s32);
void func_0209e870(X *);
s32 func_0209e8d4(X *);
extern s8 *data_021c0e20;
s8 func_020a8398(s32 arg0, s32 arg1) {
    X spC;
    X sp0;
    s8 var_r5;
    s32 var_r6;

    var_r5 = 0;
    if (arg1 != 0) {
        var_r6 = 0;
        do {
            func_0209e764(&spC, var_r6 + 0x37);
            if (((func_0209e8d4(&spC) == 1) || (func_0209e8d4(&spC) == 2)) &&
                (arg0 == *(s8 *) (data_021c0e20 + (var_r6 + 0x37) * 8 + 0xFE0))) {
                var_r5 += 1;
            }
            func_0209e870(&spC);
            var_r6 += 1;
        } while (var_r6 < 0x1C);
    } else {
        var_r6 = 0;
        do {
            func_0209e764(&sp0, var_r6 + 0x37);
            if (((func_0209e8d4(&sp0) == 3) || (func_0209e8d4(&sp0) == 4)) &&
                (arg0 == *(s8 *) (data_021c0e20 + (var_r6 + 0x37) * 8 + 0xFE0))) {
                var_r5 += 1;
            }
            func_0209e870(&sp0);
            var_r6 += 1;
        } while (var_r6 < 0x1C);
    }
    return var_r5;
}
