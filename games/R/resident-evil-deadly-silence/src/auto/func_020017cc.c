/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x27];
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

u32 Sqrt(s32);

s32 func_020017cc(u32 arg0) {
    s32 dx;
    s32 dy;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) data_027e000c;
    dy      = ((Obj *) &data_02143cc0)->unk_f74 - temp_r4->unk_30;
    dx      = ((Obj *) &data_02143cc0)->unk_f7c - temp_r4->unk_38;
    if (Sqrt((dy * dy) + (dx * dx)) < arg0) {
        temp_r4->unk_08 = (u8) (temp_r4->unk_08 | 0x20);
    }
}
