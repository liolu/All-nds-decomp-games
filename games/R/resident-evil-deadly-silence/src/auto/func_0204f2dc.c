/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
    u8 unk_f48[0x9e];
    u8 unk_fe6;
} Obj;

M2C_UNK func_02091014(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_0204f2dc(void) {
    func_02091014(0, 0x80, 5);
    if ((u32) ((Obj *) &data_02143cc0)->unk_fe6 > 0x18U) {
        ((Obj *) &data_02143cc0)->unk_fe6                           = 0xAU;
        *M2C_FIELD(((Obj *) &data_02143cc0)->unk_f44, s32 **, 0x10) = ((Obj *) &data_02143cc0)->unk_fe6 << 0xC;
    }
}
