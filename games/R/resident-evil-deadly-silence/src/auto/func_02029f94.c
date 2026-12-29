/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x58];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    u8 unk_a8[0xde];
    s16 unk_186;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_02029f30(void *);                      /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_02029f94(Obj *arg0) {
    func_020559cc(arg0, 0);
    func_01ffd214(&data_02144c34, 0x80);
    func_02029f30(arg0);
    arg0->unk_a6 = 0xC8;
    func_01ffd504(0);
    arg0->unk_186 = (s16) (arg0->unk_186 + 1);
    arg0->unk_34  = (s32) (arg0->unk_34 + arg0->unk_186);
    if ((s32) arg0->unk_34 > -2550) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 1;
        arg0->unk_92 = 2;
        arg0->unk_93 = 0;
    }
}
