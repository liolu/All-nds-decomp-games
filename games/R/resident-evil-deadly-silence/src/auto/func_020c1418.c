/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
} Obj;

M2C_UNK func_0207a4e0();                            /* extern */
s32 func_02095434();                                /* extern */
M2C_UNK func_020c13f8();                            /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020c1418(void) {
    s32 var_r0;

    if ((((Obj *) &data_0213b890)->unk_1f != 0xFF) && (((Unk1 *) &data_0213ad48)->unk_04 != 0)) {
        var_r0 = func_02095434();
    } else {
        var_r0 = 1;
    }
    switch (var_r0) {                               /* irregular */
        case 1:
            func_0207a4e0();
            func_020c13f8();
            return;
        case 2:
            func_020c4798(3);
            return;
    }
}
