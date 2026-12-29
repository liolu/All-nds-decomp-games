/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02110374(s32, M2C_UNK, s32);           /* extern */

s32 func_02110500(Obj *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r5;
    u32 temp_r2;

    temp_r3 = arg0->unk_08;
    var_r5  = arg2;
    temp_r2 = arg0->unk_04;
    if ((u32) (temp_r3 + var_r5) > temp_r2) {
        var_r5 = temp_r2 - temp_r3;
    }
    func_02110374(arg0->unk_00 + temp_r3, arg1, var_r5);
    arg0->unk_08 = (s32) (arg0->unk_08 + var_r5);
    return 1;
}
