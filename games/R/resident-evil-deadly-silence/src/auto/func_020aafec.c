/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x14];
    s16 unk_a8;
} Obj;

void func_020ac214(M2C_UNK);
void func_020ac2a4(M2C_UNK);

void func_020aafec(Obj *arg0) {
    s16 temp_r1;

    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_a8 = 0xF;
        func_020ac2a4(0);
        if (((Unk1 *) &data_0213bdcc)->unk_48 & 1) {
            func_020ac214(0);
        }
    }
    temp_r1      = arg0->unk_a8;
    arg0->unk_a8 = (s16) (temp_r1 - 1);
    if (temp_r1 == 0) {
        arg0->unk_92 = 0x13;
        arg0->unk_93 = 0U;
    }
}
