/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

void *func_02053d50(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a04f0(void *, M2C_UNK);             /* extern */

void func_020267cc(M2C_UNK arg0) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02053d50(0xFF, arg0);
    if (temp_r0 != NULL) {
        func_020a04f0(temp_r0, 0xA);
        temp_r0->unk_09 = 0x18;
    }
}
