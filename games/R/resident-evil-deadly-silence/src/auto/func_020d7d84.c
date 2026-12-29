/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

M2C_UNK func_020d880c(M2C_UNK);                     /* extern */

s32 func_020d7d84(void) {
    if (((Obj *) &data_02141cc0)->unk_40 != 2) {
        return 0;
    }
    func_020d880c(3);
    return 1;
}
