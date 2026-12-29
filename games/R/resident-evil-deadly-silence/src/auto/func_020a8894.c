/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x8];
    s32 unk_9c;
    u8 unk_a0[0x6];
    s16 unk_a6;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK, M2C_UNK);
M2C_UNK func_01ffd2c4(M2C_UNK, M2C_UNK);
M2C_UNK func_020a5b0c(M2C_UNK);
M2C_UNK func_020a9b08(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ac214(M2C_UNK);
M2C_UNK func_020ad9a8(void);

void func_020a8894(Obj *arg0) {
    s32 temp_r5;

    if ((arg0->unk_93 != 0) && (((Unk1 *) &data_0213ad98)->unk_22 & 0x40)) {
        func_020a5b0c((s32) arg0);
    }
    temp_r5       = func_020ad9a8() << 5;
    data_027e0024 = temp_r5 + 0xF0;
    if (func_01ffd2c4(arg0->unk_9c + 0x30, 0x200) == 0) {
        data_027e0024 = temp_r5 + 0xC0;
    }
    func_01ffd214(arg0->unk_9c + 0x30, (s32) (s16) data_027e0024);
    if (func_01ffd2c4(arg0->unk_9c + 0x30, 0x20) == 0) {
        arg0->unk_92 = 0x13;
        arg0->unk_93 = 0U;
    } else if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_a6 = 1;
        func_020ac214(1);
    }
    func_020a9b08((s32) arg0, 0, 0x400);
}
