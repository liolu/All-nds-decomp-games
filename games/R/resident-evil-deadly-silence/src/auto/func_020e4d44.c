/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_020e543c(M2C_UNK, M2C_UNK *);          /* extern */

s8 func_020e4d44(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_01;
    }
    func_020e543c(0, &data_02130898);
    return 0;
}
