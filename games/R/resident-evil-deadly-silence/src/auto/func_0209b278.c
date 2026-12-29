/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
} Obj;

M2C_UNK func_02098030();                            /* extern */
s32 func_020b7c6c(M2C_UNK);                         /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_0209b278(void) {
    if ((data_0213ad84 == 0) && (func_020b7c6c(0) == 0)) {
        ((Obj *) &data_0213af7c)->unk_20 = 0;
        func_02098030();
        func_020c4798(4);
    }
}
