/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01[0x4];
    u8 unk_05;
} Obj;

M2C_UNK func_020c0090(void *);                      /* extern */

void func_020c00d4(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_05;
    if ((temp_r1 == 0) || (temp_r1 != 1) || (arg0->unk_00 != 0)) {
        func_020c0090((u8 *) arg0 + 4);
    }
}
