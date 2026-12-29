/* compiler: 1.2/sp2p3 -O1 -O2,p */
/* near start: 5 diffs with profile "1.2/sp2p3 -O1" */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01[0x2];
    u8 unk_03;
    u8 unk_04[0x12];
    s16 unk_16;
    u8 unk_18[0x88];
    void *unk_a0;
} Obj;

M2C_UNK func_02015ce0(void *);

void func_02016a94(Obj *arg0) {
    s16 temp_r5;
    u8 temp_r4;
    u16 *var_r3;
    u16 *var_r2;
    u16 temp_r0;
    s32 var_r1;

    arg0->unk_a0 = (void *) ((u8 *) arg0->unk_a0 + 0x18);
    temp_r5      = arg0->unk_16;
    temp_r4      = arg0->unk_03;
    var_r2       = (u16 *) arg0;
    var_r3       = (u16 *) arg0->unk_a0;
    var_r1       = 0xC;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        var_r1 -= 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
    } while (var_r1 != 0);
    if (arg0->unk_00 == 0) {
        func_02015ce0(arg0);
    }
    arg0->unk_16 = temp_r5;
    arg0->unk_03 = temp_r4;
}
