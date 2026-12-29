/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x6];
    s32 unk_08;
} Obj;

M2C_UNK func_020e30fc(s32);                         /* extern */
M2C_UNK func_0211035c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020dc53c(Obj *arg0) {
    s32 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    temp_r0      = arg0->unk_08;
    arg0->unk_08 = 0;
    func_020e30fc(temp_r0);
    func_0211035c(arg0, 0, 0xEC);
    arg0->unk_00 = 0;
}
