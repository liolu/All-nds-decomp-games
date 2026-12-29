/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

void *func_02084984();                              /* extern */
u32 func_020849ac();                                /* extern */

s32 func_020849dc(s32 arg0, Obj *arg1) {
    Unk1 *temp_r0;

    if (func_020849ac() >= 0x20U) {
        return 0;
    }
    temp_r0      = (Unk1 *) func_02084984();
    arg1->unk_00 = (s16) temp_r0->unk_0c;
    arg1->unk_02 = 0;
    arg1->unk_04 = (s16) temp_r0->unk_0e;
    return 1;
}
