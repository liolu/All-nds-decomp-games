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

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_020e5f14();                            /* extern */
M2C_UNK func_02103a58(M2C_UNK *);                   /* extern */
M2C_UNK func_02103b00(M2C_UNK);                     /* extern */

void func_020e663c(void) {
    if ((u32) ((Obj *) &data_02153054)->unk_24 <= 1U) {
        VBlankIntrWait();
        return;
    }
    if (((Obj *) &data_02153054)->unk_24 != 2) {
        return;
    }
    func_020e5f14();
    ((Unk1 *) &data_0215301c)->unk_10 = 0;
    func_02103a58(&data_021531a4);
    func_02103b00(0);
}
