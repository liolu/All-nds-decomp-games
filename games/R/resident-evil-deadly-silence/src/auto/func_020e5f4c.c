/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Obj;

M2C_UNK func_020e5edc();                            /* extern */
s32 func_020e600c();                                /* extern */
s32 func_020e604c();                                /* extern */
M2C_UNK func_020ece08();                            /* extern */
M2C_UNK func_02103a58(M2C_UNK *);                   /* extern */

s32 func_020e5f4c(void) {
    if (func_020e604c() == 0) {
        return 0;
    }
    if ((u32) ((Obj *) &data_02153054)->unk_24 <= 1U) {
        return 0;
    }
    if (func_020e600c() != 0) {
        return 0;
    }
    if (((Unk1 *) &data_0215301c)->unk_10 == 0) {
        ((Unk1 *) &data_0215301c)->unk_10 = 1;
        func_020e5edc();
    }
    func_020ece08();
    func_02103a58(&data_0215307c);
    return 0;
}
