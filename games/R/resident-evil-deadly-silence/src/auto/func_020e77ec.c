/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02;
    s8 unk_03;
} Obj;

s32 func_020e77cc();                                /* extern */
M2C_UNK func_020e7dc8(M2C_UNK *);                   /* extern */
M2C_UNK func_020e8b24(s32);                         /* extern */
M2C_UNK func_020e8b40(s32);                         /* extern */

void func_020e77ec(Obj *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r5_2;

    if (arg0 == NULL) {
        return;
    }
    if (arg1 == func_020e77cc()) {
        return;
    }
    if (arg1 == 1) {
        var_r5 = 0;
        if ((s32) arg0->unk_03 > 0) {
            do {
                func_020e8b40(M2C_FIELD(((u8 *) arg0 + (var_r5 * 4)), s32 *, 0x48));
                var_r5 += 1;
            } while (var_r5 < (s32) arg0->unk_03);
        }
        arg0->unk_01 = (s8) (arg0->unk_01 | 2);
        return;
    }
    if (arg1 == 0) {
        var_r5_2 = 0;
        if ((s32) arg0->unk_03 > 0) {
            do {
                func_020e8b24(M2C_FIELD(((u8 *) arg0 + (var_r5_2 * 4)), s32 *, 0x48));
                var_r5_2 += 1;
            } while (var_r5_2 < (s32) arg0->unk_03);
        }
        arg0->unk_01 = (s8) (arg0->unk_01 ^ 2);
        return;
    }
    func_020e7dc8(&data_02131040);
}
