/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x17c];
    u8 unk_17c;
} Obj;

M2C_UNK func_0207c828(void **);                     /* extern */
M2C_UNK func_020884e0(M2C_UNK);                     /* extern */
M2C_UNK func_02090450(u8);                          /* extern */

void func_0207b204(void **arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) (*arg0);
    func_02090450(temp_r4->unk_17c);
    temp_r4->unk_17c = 0U;
    func_0207c828(arg0);
    func_020884e0(0);
}
