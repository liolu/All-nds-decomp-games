/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
} Obj;

M2C_UNK func_020c7e00();                            /* extern */
M2C_UNK func_020c8258();                            /* extern */

void func_020c8320(void) {
    if (((Obj *) &data_0213b890)->unk_22 == 0) {
        func_020c8258();
        return;
    }
    func_020c7e00();
}
