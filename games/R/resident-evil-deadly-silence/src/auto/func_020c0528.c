/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Obj;

M2C_UNK func_020062ac(M2C_UNK, void *);             /* extern */

void func_020c0528(Obj *arg0, s32 arg1) {
    if ((arg1 >= -2) && (arg1 < 0x24)) {
        arg0->unk_08 = (s16) (arg1 + 0x11);
        func_020062ac(0, arg0);
    }
}
