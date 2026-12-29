/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

s32 func_02082314();                                /* extern */
M2C_UNK func_020823b4(void **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0207fb30(void **arg0) {
    Obj *temp_r1;

    if (func_02082314() != 0) {
        func_020823b4(arg0, 0x14, 0, 0);
        temp_r1         = (Obj *) (*arg0);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
    }
}
