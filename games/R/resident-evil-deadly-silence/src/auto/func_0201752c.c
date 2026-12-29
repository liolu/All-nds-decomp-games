/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0xf];
    s16 unk_16;
    u8 unk_18[0xe];
    u8 unk_26;
    u8 unk_27;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Obj;

void func_02016a94();
s32 func_02017b7c();                                /* extern */
M2C_UNK func_02018204(); /* extern */

void func_0201752c(Obj *arg0) {
    s32 temp_r2;

    temp_r2      = arg0->unk_06;
    arg0->unk_06 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_28;
        ((Unk1 *) &data_027e0054)->unk_04 = (s32) arg0->unk_2a;
        ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_2c;
        func_02018204(arg0->unk_26, arg0->unk_27, arg0->unk_16, func_02017b7c((s32) arg0), &data_027e0054, 0);
        func_02016a94((s32) arg0);
    }
}
