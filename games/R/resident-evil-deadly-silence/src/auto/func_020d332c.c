/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_020d311c();                            /* extern */

void func_020d332c(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50);
    if ((u32) temp_r0 < 0xC0U) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) = (u16) (temp_r0 + 8);
        return;
    }
    func_020d311c();
}
