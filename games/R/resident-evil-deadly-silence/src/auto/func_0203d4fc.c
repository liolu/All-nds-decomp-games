/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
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

typedef void (*Fn)(void);
extern u8 *data_027e000c;
extern s32 data_027e0018;
extern Fn data_0211c9e4[];
extern u8 data_02143cc0[];

void func_0203d4fc(void) {
    s32 var_r1;
    s32 var_r3;

    var_r3 = ((Obj *) data_02143cc0)->unk_f7c - ((Unk1 *) data_027e000c)->unk_38;
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    var_r1 = ((Obj *) data_02143cc0)->unk_f74 - ((Unk1 *) data_027e000c)->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0018 = var_r1 + var_r3;
    data_0211c9e4[data_027e000c[10]]();
}
