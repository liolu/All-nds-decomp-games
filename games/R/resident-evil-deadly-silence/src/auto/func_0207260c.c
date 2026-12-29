/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
    u8 unk_1c9[0x27];
    s32 unk_1f0;
    u8 unk_1f4[0x8];
    s32 unk_1fc;
} Obj;

M2C_UNK func_020039b8();            /* extern */
M2C_UNK func_02003a0c();                     /* extern */
M2C_UNK func_02072598(); /* extern */
M2C_UNK func_02106070();     /* extern */

void func_0207260c(s32 arg0) {
    volatile u16 sp4;

    func_02003a0c(0);
    func_02003a0c(1);
    sp4 = 0;
    func_02106070(sp4, &data_0213f2e8, 0x800);
    func_020039b8(1, 1);
    if ((((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 0) &&
        (((u32) (((Obj *) &data_0213bb18)->unk_1c8 << 0x1E) >> 0x1F) != 0) && (((Obj *) &data_0213bb18)->unk_1f0 != 0)) {
        func_02072598(arg0, 2, 8, 0xE7AA, 1);
    } else {
        func_02072598(arg0, 2, 0xB, 0xE740, 1);
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x200;
}
