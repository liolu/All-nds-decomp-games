/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
    s8 unk_0f;
} Obj;

M2C_UNK func_0200ea9c();                            /* extern */
M2C_UNK func_0200f208();                            /* extern */
M2C_UNK func_02017c18();                            /* extern */
s32 func_020709dc(M2C_UNK);                         /* extern */

void func_0200f644(void) {
    if (((Obj *) &data_02143cc0)->unk_0e == 0) {
        if (func_020709dc(1) != 0) {
            ((Obj *) &data_02143cc0)->unk_0f = 1;
        }
        return;
    }
    func_02017c18();
    func_0200f208();
    func_0200ea9c();
}
