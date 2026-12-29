/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

void func_020823b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02082e2c(M2C_UNK);
void func_02083d28(M2C_UNK);

void func_0207cf98(Obj *arg0) {
    u8 temp_r1;
    Unk1 *temp_lr;

    temp_lr = (Unk1 *) (arg0->unk_00);
    temp_r1 = temp_lr->unk_93;
    if ((u32) temp_r1 >= 0x13U) {
        temp_lr->unk_92 = 3;
        func_020823b4((s32) arg0, 0xB, 0, 1);
        func_02083d28((s32) arg0);
    } else {
        if (temp_r1 == 4) {
            temp_lr->unk_93 = 9U;
        }
        func_02082e2c((s32) arg0);
    }
    arg0->unk_07 = (u8) (arg0->unk_07 | 2);
}
