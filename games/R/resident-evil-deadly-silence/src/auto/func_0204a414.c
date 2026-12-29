/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x19b];
    u8 unk_19b;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x60];
    void *unk_9c;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);
M2C_UNK func_0209fbf0(M2C_UNK);

void func_0204a414(s32 arg0, s32 arg1) {
    Unk1 *temp_r2;
    Obj *temp_r4;

    temp_r4 = (Obj *) data_027e000c;
    temp_r2 = (Unk1 *) (temp_r4->unk_9c);
    if (temp_r2->unk_19b == 1) {
        temp_r2->unk_19b = 0U;
        func_0209fbf0(1);
        temp_r4->unk_30 = (s32) ((Unk2 *) &data_027e009c)->unk_14;
        temp_r4->unk_38 = (s32) ((Unk2 *) &data_027e009c)->unk_1c;
    }
    func_020559cc(arg0, arg1);
}
