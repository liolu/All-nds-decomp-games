/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa6];
    u16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0x1a5];
    u8 unk_1a5;
} Obj;

s32 func_0200464c(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_0210c0bc(u16);                         /* extern */
M2C_UNK func_0210c0cc(u16);                         /* extern */

s32 func_020046ac(void) {
    M2C_UNK sp0;
    s32 var_r4;

    var_r4 = 0;
    if (((Obj *) &data_02136eb0)->unk_1a5 != 1) {
        func_0210c0cc(((Unk1 *) &data_02136fb0)->unk_a6);
        var_r4 = func_0200464c(0, 1, &sp0);
        func_0210c0bc(((Unk1 *) &data_02136fb0)->unk_a6);
    }
    return var_r4;
}
