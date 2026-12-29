/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eaa];
    u8 unk_3eaa;
} Obj;

M2C_UNK func_02103a58(void *);                      /* extern */

void func_02007418(s32 arg0) {
    if (arg0 == -1) {
        ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa | 2);
        ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa | 4);
        return;
    }
    func_02103a58(data_02137298 + 0x1CEC);
}
