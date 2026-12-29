/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

M2C_UNK func_0201f7c8();                            /* extern */
M2C_UNK func_0201f834();                            /* extern */

void func_0201f898(Obj *arg0) {
    if (arg0->unk_92 == 0) {
        func_0201f834(arg0);
        return;
    }
    func_0201f7c8(arg0);
}
