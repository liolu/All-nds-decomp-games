/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Obj;

M2C_UNK func_020cffb0(void *, M2C_UNK);             /* extern */

void func_020d02bc(Obj *arg0) {
    if (arg0->unk_03 == 0) {
        arg0->unk_03 = 1U;
        func_020cffb0(arg0, 0);
    }
}
