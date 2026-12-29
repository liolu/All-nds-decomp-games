/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x28];
    s32 unk_78;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_020133a8();                         /* extern */
M2C_UNK func_0206fcf8(); /* extern */
s32 func_020c0148();                             /* extern */
M2C_UNK func_020c46c8();            /* extern */

void func_020d5784(void) {
    s32 temp_r0;
    u16 var_r4;

    if (data_0213ad84 == 0) {
        var_r4 = ((Obj *) &data_0213ad3c)->unk_02;
        if (func_020c0148(((Unk1 *) &data_0213b890)->unk_4c + 0x911C) != 0) {
            var_r4 |= 0x20;
        } else {
            temp_r0 = func_020133a8(0);
            if ((temp_r0 >= 0) && (temp_r0 == 2)) {
                var_r4 |= 0x20;
            }
        }
        if (var_r4 & 0x20) {
            func_0206fcf8(1, 1, 1, 0x100);
            ((Unk1 *) &data_0213b890)->unk_78 = 0;
            func_020c46c8(0, 0);
        }
    }
}
