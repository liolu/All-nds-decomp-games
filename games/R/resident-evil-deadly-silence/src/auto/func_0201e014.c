/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0xa1];
    s8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
} Obj;

void func_01ffd504(M2C_UNK);
void func_0201923c(M2C_UNK);
void func_020b8138(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201e014(void) {
    Unk1 *temp_r2;

    ((Obj *) data_027e000c)->unk_a1 = 0xA;
    ((Obj *) data_027e000c)->unk_a6 = 0x14;
    temp_r2                         = (Unk1 *) (data_027e000c + 0x17C);
    temp_r2->unk_06                 = (s16) (temp_r2->unk_06 | 1);
    if (((Obj *) data_027e000c)->unk_a2 == 0x12) {
        func_020b8138(0x1E, (s32) (data_027e000c + 0x30), 0);
    }
    if ((u32) ((Obj *) data_027e000c)->unk_a2 < 5U) {
        ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 + 0x5A);
    }
    func_0201923c((s32) data_027e000c);
    func_01ffd504(0x800);
}
