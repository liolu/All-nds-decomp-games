/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
} Obj;

M2C_UNK func_020e8898(s32);                         /* extern */

void func_020e7568(Obj *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) arg0->unk_03 <= 0) {
        return;
    }
    do {
        func_020e8898(M2C_FIELD(((u8 *) arg0 + (var_r4 * 4)), s32 *, 0x48));
        var_r4 += 1;
    } while (var_r4 < (s32) arg0->unk_03);
}
