/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_020e8720(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020e877c();                            /* extern */
M2C_UNK func_020e8788();                            /* extern */

void func_020e814c(Obj *arg0) {
    if (arg0 == NULL) {
        func_020e8720(0, &data_02131244);
        return;
    }
    func_020e8788();
    arg0->unk_01 = 0;
    func_020e877c();
}
