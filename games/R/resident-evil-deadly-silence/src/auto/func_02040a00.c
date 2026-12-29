/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x87];
    u8 unk_92;
    u8 unk_93[0xee];
    u8 unk_181;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

u8 func_02040000(); /* extern */
extern void (*data_0211cae4[])(void *);

void func_02040a00(Obj *arg0) {
    Unk1 *temp_r1;

    data_0211cae4[arg0->unk_92](arg0);
    if (!(arg0->unk_0a & 2)) {
        temp_r1         = (Unk1 *) ((u8 *) arg0 + 0x17C);
        temp_r1->unk_05 = (u8) (temp_r1->unk_05 - 1);
        if (arg0->unk_181 == 0) {
            arg0->unk_181                     = 7U;
            *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
            ((Unk2 *) &data_027e0054)->unk_04 = -0x64;
            func_02040000(0x17, 0xD, 0xD, 0);
            ((Unk2 *) &data_027e0054)->unk_04 = 0;
            func_02040000(0x17, 8, 7, 0);
            func_02040000(0x17, 8, 1, 0);
        }
    }
}
