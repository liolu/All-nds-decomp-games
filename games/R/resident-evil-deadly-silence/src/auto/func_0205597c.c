/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x3];
    u8 unk_09;
} Obj;

M2C_UNK func_020a04b8(void *, u8, u8);              /* extern */

void func_0205597c(u16 arg0) {
    if (arg0 != ((Obj *) data_027e000c)->unk_04) {
        ((Obj *) data_027e000c)->unk_04 = arg0;
        func_020a04b8(data_027e000c, *((u8 *) ((s8 *) &data_0211d029 + (((Obj *) data_027e000c)->unk_09 * 8))), (u8) arg0);
    }
}
