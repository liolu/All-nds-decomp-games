/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

void func_020823b4();
s32 func_02082314();                                /* extern */

void func_0207fad8(void **arg0) {
    Obj *temp_r1;

    if (((s32) M2C_FIELD(*arg0, s32 *, 0x34) >= 0) || (func_02082314(arg0) != 0)) {
        M2C_FIELD(*arg0, s32 *, 0x34) = 0;
        func_020823b4(arg0, 0x13, 0, 0);
        temp_r1 = (Obj *) (*arg0);
        temp_r1->unk_92 += 1;
    }
}
