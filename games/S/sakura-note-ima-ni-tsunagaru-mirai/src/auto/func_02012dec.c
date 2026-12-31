#include "m2c.h"

typedef struct { s32 a; s32 b; } PAIR8;
void func_02012bd0();
s32 func_02012b78();
void func_02012b94();
s32 func_020128a4();
void func_02012760();
M2C_UNK func_02012438();                   /* extern */
s32 func_020126a8();             /* extern */

s32 func_02012dec(s32 arg0) {
    s32 sp8[18];
    s32 sp0[2];
    s32 temp_r4;

    func_02012438(sp8);
    func_02012bd0(sp0, arg0);
    if (func_020126a8(sp8, *(PAIR8 *) (sp0)) == 0) {
        return 0;
    }
    temp_r4 = func_02012b78(arg0);
    func_02012b94(arg0);
    if (temp_r4 != func_020128a4(sp8, M2C_FIELD(arg0, s32 *, 4), temp_r4)) {
        func_02012760(sp8);
        return 0;
    }
    func_02012760(sp8);
    return 1;
}
