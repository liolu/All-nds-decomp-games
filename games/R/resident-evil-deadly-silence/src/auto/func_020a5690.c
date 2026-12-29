/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb];
    u8 unk_0b;
    u8 unk_0c[0x28];
    s32 unk_34;
} Obj;

s32 func_020ad9a8();                                /* extern */

void func_020a5690(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (arg0->unk_0b & 0x10) {
        arg0->unk_34 = (s32) (arg0->unk_34 + *(s8 *) ((u8 *) &data_02121950 + func_020ad9a8()));
        return;
    }
    temp_r0      = func_020ad9a8() + 2;
    temp_r1      = *(s8 *) ((u8 *) &data_02121950 + temp_r0);
    arg0->unk_34 = arg0->unk_34 + temp_r1;
}
