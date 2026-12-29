/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    void *unk_b8;
} Obj;

M2C_UNK func_0206fe7c(); /* extern */

void func_0209cac4(M2C_UNK arg0) {
    func_0206fe7c(&data_0213ade4, 2, arg0, 1, ((Obj *) &data_0213b2b4)->unk_b8 + 0x2848);
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) | 0x10);
}
