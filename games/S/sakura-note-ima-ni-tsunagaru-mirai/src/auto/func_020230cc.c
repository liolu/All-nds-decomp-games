#include "m2c.h"

typedef struct { s32 a; s32 b; } PAIR8;
s32 func_020207cc();
void func_02020894();
s32 func_0202077c();
s32 func_020126a8();                   /* extern */

s32 func_020230cc(s32 arg0, s32 arg1) {
    s32 sp0[2];

    if (func_020207cc(arg1, arg0 + 0xA8, 0x40, 0) != 0x40) {
        return 0;
    }
    func_02020894(sp0);
    if (func_020126a8(arg0 + 0x5C, *(PAIR8 *) (sp0)) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0202077c(arg1);
    return 1;
}
