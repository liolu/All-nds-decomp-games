/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a0];
    s8 unk_7a0;
} Obj;

M2C_UNK func_02017c64(s32);                         /* extern */

s32 func_020b4550(void) {
    s32 var_r6;

    var_r6 = 0;
    data_0213daa8 += 2;
    ((Obj *) &data_0214bcc0)->unk_7a0 = 0;
    do {
        func_02017c64((var_r6 * 0xBC) + (s32) &data_021489a0);
        var_r6 += 1;
    } while (var_r6 < 0x50);
    return 1;
}
