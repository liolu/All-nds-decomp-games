/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a2];
    u8 unk_7a2;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
} Obj;

M2C_UNK *func_02014e00(s8 arg0) {
    u8 *var_r3;
    u32 var_r2;

    for (var_r2 = 0, var_r3 = (u8 *) &data_021486e0; var_r2 < 8U; var_r2++, var_r3 += 0x58) {
        if (*(var_r3 + 0x12) == 0) {
            *(var_r3 + 0x12)                   = 1U;
            ((Obj *) var_r3)->unk_14           = arg0;
            ((Unk1 *) &data_0214bcc0)->unk_7a2 = (u8) (((Unk1 *) &data_0214bcc0)->unk_7a2 + 1);
            return (M2C_UNK *) var_r3;
        }
    }
    return NULL;
}
