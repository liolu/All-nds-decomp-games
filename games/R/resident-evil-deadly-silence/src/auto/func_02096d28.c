/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Obj;

s32 func_02094bac();                              /* extern */

void func_02096d28(s32 arg0, Obj *arg1) {
    u8 temp_r1;

    temp_r1 = arg1->unk_0d;
    if (temp_r1 != 0) {
        arg1->unk_0d = (u8) (temp_r1 - 1);
        return;
    }
    if (func_02094bac((u8) arg0) != 0) {
        arg1->unk_0d = 0x10U;
    }
}
