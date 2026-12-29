/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

M2C_UNK func_02092dd4(u16, u16);                    /* extern */

s32 func_020a2c1c(Obj *arg0) {
    func_02092dd4(arg0->unk_02, arg0->unk_04);
    return 0;
}
