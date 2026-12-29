/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

M2C_UNK func_020d880c(M2C_UNK);                     /* extern */

void func_020d758c(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        func_020d880c(0xA);
        return;
    }
    func_020d880c(0);
}
