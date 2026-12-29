/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Obj;

M2C_UNK func_02010a7c();                            /* extern */
M2C_UNK func_02010ba4();                            /* extern */

void func_02010c50(s32 arg0) {
    if ((u32) ((Obj *) data_0213ad2c)->unk_08 < 6U) {
        func_02010ba4(arg0);
        return;
    }
    func_02010a7c(arg0);
}
