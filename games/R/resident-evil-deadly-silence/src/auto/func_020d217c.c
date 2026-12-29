/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d];
    u8 unk_1d;
} Obj;

M2C_UNK func_020d2368();                            /* extern */

void func_020d217c(u32 arg0, u32 arg1) {
    if ((arg0 >= 0xF000U) && (arg1 < 0xF000U)) {
        ((Obj *) &data_0213b890)->unk_1d = (u8) (((Obj *) &data_0213b890)->unk_1d - 1);
        func_020d2368();
    }
}
