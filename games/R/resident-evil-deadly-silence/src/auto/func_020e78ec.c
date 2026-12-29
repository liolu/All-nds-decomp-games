/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03[0x35];
    s32 unk_38;
} Obj;

M2C_UNK func_020e7384();                            /* extern */
M2C_UNK func_020e7390();                            /* extern */
s32 func_020e78cc();                                /* extern */
M2C_UNK func_020e7dc8(M2C_UNK *);                   /* extern */
M2C_UNK func_020e8840(s32);                         /* extern */

void func_020e78ec(Obj *arg0, s32 arg1) {
    s32 var_r5;

    if (arg0 == NULL) {
        return;
    }
    if (arg1 == func_020e78cc()) {
        return;
    }
    if (arg1 == 1) {
        func_020e7390();
        var_r5 = 0;
        if ((s32) arg0->unk_02 > 0) {
            do {
                func_020e8840(M2C_FIELD(((u8 *) arg0 + (var_r5 * 4)), s32 *, 0x48));
                var_r5 += 1;
            } while (var_r5 < (s32) arg0->unk_02);
        }
        arg0->unk_38 = 0;
        arg0->unk_01 = (s8) (arg0->unk_01 | 1);
        func_020e7384();
        return;
    }
    if (arg1 == 0) {
        arg0->unk_01 = (s8) (arg0->unk_01 ^ 1);
        return;
    }
    func_020e7dc8(&data_02131064);
}
