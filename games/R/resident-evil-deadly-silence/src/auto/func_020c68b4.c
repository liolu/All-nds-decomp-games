/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
} Obj;

M2C_UNK func_020c6470();                            /* extern */
M2C_UNK func_020c6794();                            /* extern */
M2C_UNK func_020c8a80();                            /* extern */

void func_020c68b4(void) {
    if (((Obj *) &data_0213b890)->unk_21 == 0) {
        func_020c6794();
        func_020c8a80();
        return;
    }
    func_020c6470();
}
