/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_020e6dc0(M2C_UNK *);                   /* extern */

s8 func_020e6810(Obj *arg0) {
    if (arg0 != NULL) {
        return arg0->unk_01;
    }
    func_020e6dc0(&data_02130e50);
    return -1;
}
