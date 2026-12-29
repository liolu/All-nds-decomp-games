/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23[0x29];
    void *unk_4c;
} Obj;

M2C_UNK func_020bf048(M2C_UNK);                     /* extern */
s32 func_020bf060(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020bf0a0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020bf6e0();                            /* extern */
M2C_UNK func_020bf8b8(M2C_UNK);                     /* extern */

void func_020bf990(void) {
    s8 temp_r0;

    switch (((Obj *) &data_0213b890)->unk_22) { /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            func_020bf8b8(0);
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x15) = -1;
            func_020bf6e0();
            ((Obj *) &data_0213b890)->unk_22 = 1U;
            return;
        case 1:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x16);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    if (func_020bf0a0(0xE4, 0x32) == 1) {
                        func_020bf048(1);
                    }
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x18) = 1;
                    return;
                case 0:                                     /* switch 2 */
                    if (func_020bf060(-0xD6, 0x32) == 1) {
                        func_020bf048(1);
                    }
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x17) = 1;
                    return;
            }
            break;
    }
}
