/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
    u8 unk_20[0x2c];
    u8 *unk_4c;
} Obj;

u64 _s32_div_f(u8, s32);

void func_020cb2fc(void) {
    u8 var_r8;
    u64 temp;

    var_r8 = 0;
    do {
        temp = _s32_div_f(((Obj *) &data_0213b890)->unk_1f, 2);
        if ((u32) (temp >> 32) == 0) {
            ((Obj *) &data_0213b890)->unk_4c[var_r8] = 1;
        } else {
            ((Obj *) &data_0213b890)->unk_4c[var_r8] = 0;
        }
        var_r8 += 1;
    } while ((u32) var_r8 < 5U);
}
