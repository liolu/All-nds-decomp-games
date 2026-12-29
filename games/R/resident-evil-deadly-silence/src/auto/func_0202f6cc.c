/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

typedef void (*Handler)(void);

void func_0202eba8(s32);
extern Handler data_0211c654[];

void func_0202f6cc(void) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r3;
    u8 temp_r1;

    var_r3 = ((Obj *) &data_02143cc0)->unk_f7c - ((Unk1 *) data_027e000c)->unk_38;
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    var_r1 = ((Obj *) &data_02143cc0)->unk_f74 - ((Unk1 *) data_027e000c)->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0018 = var_r1 + var_r3;
    temp_r1       = ((Unk1 *) data_027e000c)->unk_0a;
    temp_r0       = temp_r1 & 0x10;
    if (temp_r0 != 0) {
        func_0202eba8(temp_r0);
        return;
    }
    data_0211c654[temp_r1 & 0xF]();
}
