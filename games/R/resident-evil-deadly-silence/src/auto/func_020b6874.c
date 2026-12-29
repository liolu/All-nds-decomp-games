/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Obj;

s32 func_02073e4c(s16, s16);                        /* extern */
M2C_UNK func_020b82fc(u8);                          /* extern */

void func_020b6874(s32 arg0) {
    s32 var_r4;

    if (((Obj *) &data_0213bdcc)->unk_48 & 1) {
        var_r4 = -3;
    } else {
        var_r4 = 0;
    }
    func_020b82fc((
        u8) (arg0 + (var_r4 + func_02073e4c((s16) ((Unk1 *) data_027e000c)->unk_30, (s16) ((Unk1 *) data_027e000c)->unk_38))));
}
