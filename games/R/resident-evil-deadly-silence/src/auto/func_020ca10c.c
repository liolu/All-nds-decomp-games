/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23[0x2];
    u8 unk_25;
    u8 unk_26[0x26];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
s32 func_020bf060(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020bf0a0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020c9ccc(M2C_UNK);                     /* extern */
M2C_UNK func_020c9e9c();                            /* extern */

void func_020ca10c(void) {
    u8 temp_r0;

    switch (((Obj *) &data_0213b890)->unk_22) { /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (((Obj *) &data_0213b890)->unk_25 != 0) {
                ((Obj *) &data_0213b890)->unk_25 = (u8) (((Obj *) &data_0213b890)->unk_25 - 1);
                return;
            }
            func_020b82fc(0x7D);
            ((Obj *) &data_0213b890)->unk_22 = 1U;
            return;
        case 1:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (func_020bf0a0(0, 0x14) == 1) {
                        func_020c9e9c();
                        func_020c9ccc(2);
                        return;
                    }
                    return;
                case 0:                                     /* switch 2 */
                    if (func_020bf060(0, 0x14) == 1) {
                        func_020c9e9c();
                        func_020c9ccc(2);
                    }
                    break;
            }
            break;
    }
}
