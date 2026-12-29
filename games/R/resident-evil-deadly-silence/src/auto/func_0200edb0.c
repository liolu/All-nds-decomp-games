/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

s32 func_01ff881c(M2C_UNK *, void *);               /* extern */
M2C_UNK func_0200ed58();                            /* extern */

s32 func_0200edb0(void) {
    u8 temp_r5;
    u8 *var_r6;

    temp_r5 = ((Obj *) &data_0213ad98)->unk_02;
    var_r6  = (u8 *) ((Unk1 *) &data_0214bcc0)->unk_7b0 + 0x14;
    while (((Unk2 *) var_r6)->unk_02 == temp_r5) {
        if (func_01ff881c(&data_02144c34, var_r6) != 0) {
            ((Obj *) &data_0213ad98)->unk_02 = (u8) ((Unk2 *) var_r6)->unk_00;
            func_0200ed58();
            return 1;
        }
        var_r6 += 0x14;
    }
    return 0;
}
