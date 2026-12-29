/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

M2C_UNK func_020deb88(M2C_UNK *);                   /* extern */
M2C_UNK func_020e6700(s32);                         /* extern */

void func_020df008(Obj *arg0) {
    if (arg0 == NULL) {
        func_020deb88(&data_0212fdd8);
        return;
    }
    func_020e6700(arg0->unk_94);
}
