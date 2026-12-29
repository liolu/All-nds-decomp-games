/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    s8 unk_06;
    s8 unk_07;
    u8 unk_08[0xe];
    s16 unk_16;
    u8 unk_18[0x10];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Obj;

void func_02016a94();
s32 func_02017b7c();                             /* extern */
s32 func_02018204(); /* extern */

void func_02015538(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;

    temp_r2      = arg0->unk_04;
    arg0->unk_04 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        if (arg0->unk_05 != 0) {
            ((Unk1 *) &data_027e0054)->unk_00 = (s32) (arg0->unk_28 - arg0->unk_06);
            ((Unk1 *) &data_027e0054)->unk_04 = (s32) (arg0->unk_2a + 0xA);
            ((Unk1 *) &data_027e0054)->unk_08 = (s32) (arg0->unk_2c + arg0->unk_07);
            temp_r0       = func_02018204(5, 3, arg0->unk_16, func_02017b7c((s32) arg0), &data_027e0054, (s32) arg0->unk_03);
            data_027e0018 = temp_r0;
            *(s8 *) ((s8 *) &data_021489a4 + 3 + (temp_r0 * 0xBC)) = ((Unk2 *) &data_02143cc0)->unk_f4e - 2;
        }
        ((Unk1 *) &data_027e0054)->unk_00 = (s32) (arg0->unk_28 + arg0->unk_06);
        ((Unk1 *) &data_027e0054)->unk_04 = (s32) arg0->unk_2a;
        ((Unk1 *) &data_027e0054)->unk_08 = (s32) (arg0->unk_2c + arg0->unk_07);
        temp_r0_2     = func_02018204(5, 3, arg0->unk_16, func_02017b7c((s32) arg0), &data_027e0054, (s32) arg0->unk_03);
        data_027e0018 = temp_r0_2;
        *(s8 *) ((s8 *) &data_021489a4 + 3 + (temp_r0_2 * 0xBC)) = ((Unk2 *) &data_02143cc0)->unk_f4e - 2;
        func_02016a94((s32) arg0);
    }
}
