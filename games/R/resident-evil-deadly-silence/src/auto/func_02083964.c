/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

M2C_UNK func_02085144();                            /* extern */

void func_02083964(Obj *arg0) {
    if (arg0->unk_04 != 4) {
        func_02085144(arg0);
        arg0->unk_04 = 4U;
    }
}
