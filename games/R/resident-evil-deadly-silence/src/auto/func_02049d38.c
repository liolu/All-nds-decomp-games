/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x98];
    void *unk_9c;
} Obj;

M2C_UNK func_020f82d0(s32);                         /* extern */

void func_02049d38(Obj *arg0) {
    if (M2C_FIELD(arg0->unk_9c, u8 *, 0x19A) != 0x1F) {
        func_020f82d0(M2C_FIELD(arg0->unk_00, s32 *, 0xC));
    }
}
