/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_0208e6dc(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x836) != 0) {
        func_020c46b4(0);
    }
}
