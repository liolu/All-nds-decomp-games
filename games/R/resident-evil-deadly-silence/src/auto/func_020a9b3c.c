/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x87];
    s8 unk_92;
    s8 unk_93;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u16 unk_22;
} Obj;

s32 func_020a9d18();                                /* extern */
s32 func_020a9d58(s32);                             /* extern */
M2C_UNK func_020ac2a4(M2C_UNK);                     /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */

s32 func_020a9b3c(Unk1 *arg0) {
    s32 temp_r0;
    s32 var_r0_2;
    s8 var_r0;
    u8 temp_r0_2;

    temp_r0 = ((Obj *) &data_0213ad98)->unk_20 & 0x200;
    if (temp_r0 != 0) {
        if (func_020a9d58(temp_r0) != 0) {
            arg0->unk_92 = 0x14;
            if (arg0->unk_0a == 6) {
                var_r0 = 3;
            } else {
                var_r0 = 0;
            }
            arg0->unk_93 = var_r0;
            return 1;
        }
        if (((Obj *) &data_0213ad98)->unk_22 & 0x200) {
            if ((func_020b39e4(&data_0213be00, 0x7A) != 0) && (arg0->unk_0a == 5)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 == 0) {
                func_020ac2a4(0);
            }
            if (func_020a9d18() != 0) {
                temp_r0_2 = arg0->unk_0a;
                if ((temp_r0_2 != 6) && (temp_r0_2 != 0xA)) {
                    arg0->unk_92 = 0x18;
                    arg0->unk_93 = 0;
                    return 1;
                }
            }
            goto block_17;
        }
        goto block_17;
    }
block_17:
    return 0;
}
