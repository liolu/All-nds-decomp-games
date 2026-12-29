/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;

M2C_UNK func_020e6dc0(M2C_UNK *);                   /* extern */

void func_020e677c(Obj *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_020e6dc0(&data_02130df8);
        return;
    }
    if ((arg1 < 0) || (arg1 > (s32) arg0->unk_18)) {
        func_020e6dc0(&data_02130e24);
        return;
    }
    arg0->unk_14 = arg1;
}
