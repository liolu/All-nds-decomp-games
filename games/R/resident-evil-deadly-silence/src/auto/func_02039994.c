/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x79];
    u8 unk_bf;
} Obj;

M2C_UNK func_01ffd2c4(M2C_UNK, M2C_UNK);
void func_02037bf0(void);
void func_020b3a24(M2C_UNK, M2C_UNK);

void func_02039994(void) {
    s32 temp_r0;

    temp_r0                         = func_01ffd2c4((s32) &data_02144c34, 0x20);
    data_027e0018                   = temp_r0;
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + temp_r0);
    if (data_027e0018 == 0) {
        func_020b3a24((s32) &data_0213db04, (s32) ((Obj *) data_027e000c)->unk_bf);
    }
    func_02037bf0();
}
