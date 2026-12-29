/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x114];
    u8 unk_114;
} Obj;

M2C_UNK func_0200d374(M2C_UNK);                     /* extern */

void func_020b73d4(void) {
    if ((u32) ((Obj *) &data_0213abc4)->unk_114 >= 3U) {
        func_0200d374(0);
        ((Obj *) &data_0213abc4)->unk_114 = 1U;
    }
}
