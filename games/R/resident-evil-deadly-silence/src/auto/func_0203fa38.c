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
    u8 unk_3c[0x144];
    s16 unk_180;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
} Obj;

extern void (*data_0211caac[])(void);

void func_0203fa38(void) {
    s32 var_r0;
    s32 var_r3;

    if (((Obj *) &data_02143cc0)->unk_f78 == 0) {
        var_r3 = ((Obj *) &data_02143cc0)->unk_f7c - ((Unk1 *) data_027e000c)->unk_38;
        if (var_r3 < 0) {
            var_r3 = 0 - var_r3;
        }
        var_r0 = ((Obj *) &data_02143cc0)->unk_f74 - ((Unk1 *) data_027e000c)->unk_30;
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        ((Unk1 *) data_027e000c)->unk_180 = (s16) (var_r0 + var_r3);
    } else {
        ((Unk1 *) data_027e000c)->unk_180 = 0x1387;
    }
    data_0211caac[((Unk1 *) data_027e000c)->unk_0a]();
}
