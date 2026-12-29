/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x22];
    s32 unk_24;
} Obj;

M2C_UNK func_020e6950();                            /* extern */
M2C_UNK func_020e6dc0(M2C_UNK *);                   /* extern */

void func_020e6970(Obj *arg0) {
    if (arg0 == NULL) {
        func_020e6dc0(&data_02130ea8);
        return;
    }
    if (arg0->unk_01 != 0) {
        func_020e6950(arg0);
    }
    if ((s32) arg0->unk_24 > 0) {
        arg0->unk_01 = 2;
        return;
    }
    arg0->unk_01 = 1;
}
