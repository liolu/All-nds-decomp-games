/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

s32 func_020b6b5c();                                /* extern */
M2C_UNK func_020b81e4(u16, void *, M2C_UNK);        /* extern */

void func_020abd10(Obj *arg0) {
    func_020b81e4(((s16 *) &data_02121cac)[(func_020b6b5c() + (arg0->unk_09 * 2))], (u8 *) arg0 + 0x30, 0);
}
