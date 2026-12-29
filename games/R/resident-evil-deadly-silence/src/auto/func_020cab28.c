/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
} Obj;

M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */
M2C_UNK func_020d5298();                            /* extern */

void func_020cab28(void) {
    if (((Obj *) &data_0213b890)->unk_1f != 0) {
        func_020d5298();
        return;
    }
    func_020c46b4(0);
}
