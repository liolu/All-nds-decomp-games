/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

M2C_UNK func_02005648();                            /* extern */
s32 func_02005984();                                /* extern */
M2C_UNK func_02005c9c();                            /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020c34ac(void) {
    s32 var_r0;

    var_r0 = func_02005984();
    if (((Obj *) &data_0213ad30)->unk_02 & 8) {
        var_r0                            = 1;
        ((Unk1 *) &data_0213b890)->unk_07 = 1;
    }
    if (var_r0 != 0) {
        func_02005648();
        func_020c4798(2);
        return;
    }
    func_02005c9c();
}
