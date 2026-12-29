/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3ea8];
    u8 unk_3ea8;
    u8 unk_3ea9;
    u8 unk_3eaa;
    u8 unk_3eab[0xd];
    s32 unk_3eb8;
    s32 unk_3ebc;
} Obj;

s32 func_02006f54();
M2C_UNK func_02103b00();                     /* extern */
M2C_UNK func_02103b68();                      /* extern */
M2C_UNK func_0210516c(); /* extern */
s32 func_0210b18c();                             /* extern */
s32 func_0210b1a4();         /* extern */
s32 func_0210b1c4();                         /* extern */
s32 func_0210b1dc();     /* extern */
extern M2C_UNK func_020073a8;
extern M2C_UNK func_020073e0;
extern M2C_UNK func_02007418;

void func_02007184(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02137298)->unk_3eb8;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_02137298)->unk_3ea8 |= func_0210b1c4(1);
            ((Obj *) data_02137298)->unk_3ea8 |= func_0210b18c(((Obj *) data_02137298)->unk_3ebc);
            break;
        case 1:
            ((Obj *) data_02137298)->unk_3eaa &= ~2;
            ((Obj *) data_02137298)->unk_3eaa &= ~4;
            ((Obj *) data_02137298)->unk_3ea8 |= func_0210b1dc(1, &func_020073e0, 0);
            func_02103b00(0);
            ((Obj *) data_02137298)->unk_3ea8 |= func_0210b1a4(((Obj *) data_02137298)->unk_3ebc, &func_020073a8, 0);
            func_02103b00(0);
            break;
    }
    if (func_02006f54() == 0) {
        func_0210516c(data_02137298 + 0x3EC0, 0x3FEC4, 0, &func_02007418, 0);
        func_02103b00(0);
    }
    ((Obj *) data_02137298)->unk_3eaa |= 2;
    ((Obj *) data_02137298)->unk_3eaa |= 4;
    func_02103b68(data_02137298 + 0x1CEC);
}
