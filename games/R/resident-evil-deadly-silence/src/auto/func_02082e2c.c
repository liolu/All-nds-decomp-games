/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

M2C_UNK func_020823b4(void **, u8, M2C_UNK, M2C_UNK); /* extern */

void func_02082e2c(void **arg0) {
    Obj *temp_r1;

    func_020823b4(arg0, M2C_FIELD(*arg0, u8 *, 0x93), 0, 0);
    temp_r1         = (Obj *) (*arg0);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}
