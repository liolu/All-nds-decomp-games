#include "m2c.h"
typedef struct {
    u16 a, b, c, d;
} R4;
void func_ov123_020d27d4(R4 *);
void func_ov123_020d284c(R4 *);
s32 func_ov123_020d3a88(void) {
    R4 z, w, y, x;
    func_ov123_020d284c(&y);
    z = y;
    func_ov123_020d27d4(&x);
    w = x;
    return ((u8 *) &z)[2] == ((u8 *) &w)[2] && ((u8 *) &z)[3] == ((u8 *) &w)[3];
}
