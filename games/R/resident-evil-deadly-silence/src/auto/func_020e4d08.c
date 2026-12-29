/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

M2C_UNK func_020e543c(M2C_UNK, M2C_UNK *);          /* extern */

s32 func_020e4d08(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_4c;
    }
    func_020e543c(0, &data_02130880);
    return 0;
}
