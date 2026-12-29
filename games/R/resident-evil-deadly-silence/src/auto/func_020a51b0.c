/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe3];
    u8 unk_e3;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x2a];
    u8 unk_c0;
    u8 unk_c1[0xa9];
    u8 unk_16a;
} Obj;

s32 func_020ad71c();

void func_020a51b0(Obj *arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    u8 var_r2;

    if ((arg0->unk_c0 & 0x62) && (temp_r1 = arg0->unk_16a, arg0->unk_16a = (u8) (temp_r1 - 1), (temp_r1 == 0))) {
        if (arg0->unk_c0 & 0x40) {
            var_r2 = 7;
        } else {
            var_r2 = 0x78;
        }
        arg0->unk_16a = var_r2;
        if (func_020ad71c(0xFF, 2) != 0) {
            if (!(arg0->unk_c0 & 0x40)) {
                arg0->unk_94 = 1;
                return;
            }
            ((Unk1 *) &data_02144cc0)->unk_e3 = (u8) (((Unk1 *) &data_02144cc0)->unk_e3 | 1);
        }
    }
}
