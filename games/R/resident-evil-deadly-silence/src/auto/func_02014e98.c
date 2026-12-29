/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s16 unk_08;
    u8 unk_0a[0x4];
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0xf];
    s16 unk_16;
    u8 unk_18[0x8];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26;
    u8 unk_27;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_02017f68();
s32 func_02018204(); /* extern */
M2C_UNK func_020b81b8(); /* extern */

void func_02014e98(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    Unk2 *temp_r2;

    ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
    ((Obj *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
    ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
    func_020b81b8(0x1E, &data_027e0054, 0);
    func_020b81b8(0x1E, &data_027e0054, 0);
    func_02018204(0xE, 3, arg0->unk_16, 0, &data_027e0054, 0x1C);
    func_02018204(0xE, 3, arg0->unk_16, 0, &data_027e0054, 0x19);
    ((Obj *) &data_027e0054)->unk_04 = (s32) (((Obj *) &data_027e0054)->unk_04 - 0xC8);
    temp_r0                          = func_02018204(9, 0xD, arg0->unk_16, 0, &data_027e0054, 0x13);
    if (temp_r0 == -1) {
        func_02017f68(7, (s32) arg0->unk_26, (s32) arg0->unk_27, (s32) arg0->unk_06, 0);
        return;
    }
    temp_r1                                   = temp_r0 * 0xBC;
    *(s8 *) ((s8 *) &data_021489a0 + temp_r1) = 1;
    temp_r2                                   = (Unk2 *) ((s8 *) &data_021489a0 + temp_r1);
    temp_r2->unk_01                           = 0;
    temp_r2->unk_0e                           = 0x4003;
    temp_r2->unk_08                           = 0;
    temp_r2->unk_10                           = 0;
    temp_r2->unk_12                           = 0;
    func_02017f68(7, (s32) arg0->unk_26, (s32) arg0->unk_27, (s32) arg0->unk_06, 0);
}
