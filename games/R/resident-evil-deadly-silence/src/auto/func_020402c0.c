/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x87];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0xfd7];
    u8 unk_fd7;
} Obj;

M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020adad0();                         /* extern */
s32 func_020adce4();       /* extern */
M2C_UNK func_020b8210(); /* extern */

void func_020402c0(Unk1 *arg0) {
    switch (((Obj *) &data_02143cc0)->unk_fd7) {
        case 0:
            arg0->unk_93 = 1;
            arg0->unk_a1 = 0;
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 3;
            arg0->unk_a6 = 0;
            arg0->unk_96 = 1;
            func_020b8210(3, 0, (u8 *) arg0 + 0x30, 0);
            func_020adad0(0x805A);
            func_020abd88(0);
        /* fallthrough */
        case 1:
            func_020adce4(0, 0x400, 4);
            return;
        case 2:
            arg0->unk_93 = 3;
            func_020adad0(0x806D);
            return;
        case 3:
            func_020adce4(1, 0x400, 4);
            return;
        case 4:
            func_020adad0(0x806E);
            arg0->unk_93 = 5;
            arg0->unk_98 = 3;
            return;
        case 5:
            if (func_020adce4(0, 0x400, 4) != 0) {
                arg0->unk_90 = 1;
                arg0->unk_91 = 0;
                arg0->unk_92 = 0;
                arg0->unk_93 = 0;
                arg0->unk_96 = 0;
                arg0->unk_08 = (u8) (arg0->unk_08 & ~2);
            }
            return;
    }
}
