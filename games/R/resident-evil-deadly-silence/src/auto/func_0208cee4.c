/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x1f2];
    s8 unk_286;
    u8 unk_287[0x5];
    s16 unk_28c;
    s16 unk_28e;
    s16 unk_290;
    s16 unk_292;
    u8 unk_294[0x8];
    s16 unk_29c;
    u8 unk_29e[0x8];
    u8 unk_2a6;
    u8 unk_2a7[0x215];
    s8 unk_4bc;
    u8 unk_4bd[0x7];
    u8 unk_4c4;
} Obj;

M2C_UNK func_02090250(u8, M2C_UNK);                 /* extern */
M2C_UNK func_02090288(u8, s32, s32);                /* extern */

void func_0208cee4(Obj *arg0) {
    s32 temp_r3;

    arg0->unk_4bc = 0;
    arg0->unk_286 = 0;
    func_02090250(arg0->unk_2a6, 4);
    temp_r3 = arg0->unk_4c4 * 0x28;
    func_02090288(arg0->unk_2a6, *((M2C_UNK *) ((s8 *) &data_0211f8ec + temp_r3)),
                  *((M2C_UNK *) ((s8 *) &data_0211f8f0 + temp_r3)));
    if (arg0->unk_93 == 0) {
        arg0->unk_28e = 0;
        arg0->unk_28c = (s16) arg0->unk_28e;
        arg0->unk_292 = 0;
        arg0->unk_290 = (s16) arg0->unk_292;
        arg0->unk_29c = 0;
    }
}
