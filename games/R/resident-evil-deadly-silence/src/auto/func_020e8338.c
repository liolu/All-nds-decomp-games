/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

M2C_UNK func_020e8720(M2C_UNK, M2C_UNK *);          /* extern */

s32 func_020e8338(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_10;
    }
    func_020e8720(0, &data_021312bc);
    return 0;
}
