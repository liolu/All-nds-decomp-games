/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020f2c5c(s32);                         /* extern */
s32 func_020f2c68(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_020f3204(void *, s32, M2C_UNK);        /* extern */

void func_02078478(Obj *arg0) {
    func_020f2c5c(arg0->unk_08);
    arg0->unk_08 = func_020f2c68(arg0->unk_04, arg0->unk_00, 1);
    func_020f3204((u8 *) arg0 + 0xC, arg0->unk_08, 4);
}
