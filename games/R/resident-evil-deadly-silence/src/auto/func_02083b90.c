/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd4];
    u8 *unk_d4;
} Obj;

void func_02083ae0(void *, s32);
void func_020a0518(void *, u8, s32, s32);

void func_02083b90(Obj *arg0) {
    s32 var_r9;
    u8 *temp_r0;

    var_r9 = 0;
    do {
        temp_r0    = (u8 *) arg0 + 8 + var_r9 * 0xC;
        temp_r0[8] = 0;
        if (*(u16 *) (arg0->unk_d4 + 0xA) & (1 << var_r9)) {
            temp_r0[8] = 1;
            temp_r0[9] = data_0211f2ac[var_r9 * 3];
            func_020a0518(temp_r0, data_0211f2ac[var_r9 * 3 + 1], 0, 0);
            func_02083ae0((u8 *) arg0, var_r9);
        }
        var_r9 += 1;
    } while (var_r9 < 8);
}
