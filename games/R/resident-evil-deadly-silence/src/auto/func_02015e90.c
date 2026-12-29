/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x11];
    s16 unk_16;
    u8 unk_18[0xf];
    u8 unk_27;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_02015ce0();                             /* extern */
s32 func_02017b7c();                             /* extern */
M2C_UNK func_02018204(); /* extern */

s32 func_02015e90(Unk1 *arg0) {
    u8 temp_r1;

    ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_28;
    ((Obj *) &data_027e0054)->unk_04 = (s32) arg0->unk_2a;
    ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_2c;
    temp_r1                          = arg0->unk_04;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02018204(1, (u8) (arg0->unk_27 + 1), arg0->unk_16, func_02017b7c(), &data_027e0054, 0);
            arg0->unk_04 = 1U;
            return 1;
        case 1:
            func_02018204(1, (u8) (arg0->unk_27 + 2), arg0->unk_16, func_02017b7c(), &data_027e0054, 0);
            func_02018204(1, (u8) (arg0->unk_27 + 3), arg0->unk_16, func_02017b7c((s32) arg0), &data_027e0054, 0);
            arg0->unk_04 = 2U;
            return 2;
        case 2:
            func_02018204(1, (u8) (arg0->unk_27 + 4), arg0->unk_16, func_02017b7c(), &data_027e0054, 0);
            return func_02015ce0((s32) arg0);
        default:
            return (s32) arg0;
    }
}
