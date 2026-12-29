/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_020e4a9c();                            /* extern */
M2C_UNK func_020e4aac();                            /* extern */
M2C_UNK func_020e543c(M2C_UNK, M2C_UNK *);          /* extern */

void func_020e4d80(Obj *arg0) {
    if (arg0 == NULL) {
        func_020e543c(0, &data_021308b0);
        return;
    }
    func_020e4aac();
    arg0->unk_01 = 0;
    func_020e4a9c();
}
