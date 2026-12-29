/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
} Obj;

M2C_UNK func_020e6dc0(M2C_UNK *);                   /* extern */

void func_020e66cc(Obj *arg0, s8 arg1) {
    if (arg0 != NULL) {
        arg0->unk_03 = arg1;
        return;
    }
    func_020e6dc0(&data_02130dcc);
}
