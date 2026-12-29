/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s16 unk_3c;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x84c];
    u32 unk_84c;
} Obj;

extern u8 data_0214838c[];
extern u8 *data_027e000c;
extern u8 data_02147cc0[];
s32 func_01ffaa3c(s32, s32);

void func_0203113c(void) {
    u8 *r4;
    u8 b1;

    r4 = data_0214838c;
    while ((u32) r4 <= ((Obj *) data_02147cc0)->unk_84c) {
        if (r4[0] == 0x11) {
            b1 = r4[1];
            if ((((s32) b1 >> 7) ^ 1) != 0 && (b1 & 0x40)) {
                if (func_01ffaa3c((s32) (data_027e000c + 0x30), ((Unk1 *) r4)->unk_08) != 0) {
                    ((Unk2 *) data_027e000c)->unk_30 = ((Unk2 *) data_027e000c)->unk_3c;
                    return;
                }
            }
        }
        r4 += 0xC;
    }
}
