/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Obj;

s32 func_0210d814(M2C_UNK, M2C_UNK);                /* extern */
void *func_0210d934();                              /* extern */
s32 func_0210d944(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0210da98(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0210f838(M2C_UNK arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    Unk1 *temp_r3;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0210d934();
    temp_r0 = func_0210d814(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0210da98(0x1E, arg0);
    temp_r3         = (Unk1 *) (temp_r4->unk_0c);
    temp_r3->unk_00 = 0x1E;
    temp_r3->unk_02 = arg1;
    temp_r3->unk_04 = arg2;
    temp_r3->unk_06 = arg3;
    temp_r3->unk_08 = arg4;
    var_r0          = func_0210d944(0x1E, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
