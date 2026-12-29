/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
    u8 unk_25[0x233];
    void *unk_258;
} Obj;

M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020d1808(void) {
    if (((Obj *) &data_0213b890)->unk_24 == 2) {
        if (*M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) == 0) {
            func_020c4798(3);
        }
    } else if (*M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) == 0x1E000) {
        func_020c4798(3);
    }
}
