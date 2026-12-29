/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Obj;

void *func_02014e00(M2C_UNK);                       /* extern */
M2C_UNK func_0209fbf0(M2C_UNK);                     /* extern */

void func_020a9c18(void) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02014e00(0);
    if (temp_r0 != NULL) {
        func_0209fbf0(7);
        temp_r0->unk_20 = (s32) ((Unk1 *) &data_027e009c)->unk_14;
        temp_r0->unk_24 = (s32) ((Unk1 *) &data_027e009c)->unk_18;
        temp_r0->unk_28 = (s32) ((Unk1 *) &data_027e009c)->unk_1c;
    }
}
