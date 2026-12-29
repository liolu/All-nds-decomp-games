/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

M2C_UNK func_020599dc(u8, u8);                      /* extern */

s32 func_020a27c4(Obj *arg0) {
    func_020599dc((u8) arg0->unk_02, (u8) arg0->unk_04);
    return 0;
}
