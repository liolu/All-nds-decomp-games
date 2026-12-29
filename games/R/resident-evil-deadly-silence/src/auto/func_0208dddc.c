/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22;
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;

void func_0208eefc();
M2C_UNK func_02085a84();                /* extern */
M2C_UNK func_02085a94();                            /* extern */

void func_0208dddc(Obj *arg0) {
    s32 sp0[11];
    u8 var_r9;
    u8 var_r8;

    arg0->unk_0e = 0;
    func_02085a94((s32) arg0);
    ((Unk1 *) sp0)->unk_20 = ((Unk2 *) &data_0211fbe4)->unk_00;
    ((Unk1 *) sp0)->unk_22 = ((Unk2 *) &data_0211fbe4)->unk_02;
    ((Unk1 *) sp0)->unk_23 = ((Unk2 *) &data_0211fbe4)->unk_03;
    ((Unk1 *) sp0)->unk_24 = ((Unk2 *) &data_0211fbe4)->unk_04;
    ((Unk1 *) sp0)->unk_25 = ((Unk2 *) &data_0211fbe4)->unk_05;
    ((Unk1 *) sp0)->unk_27 = ((Unk2 *) &data_0211fbe4)->unk_07;
    ((Unk1 *) sp0)->unk_26 = ((Unk2 *) &data_0211fbe4)->unk_06;
    func_0208eefc((s32) arg0, sp0);
    func_02085a84((s32) arg0, 0);
    var_r9 = 0;
    do {
        var_r8 = 0;
        do {
            func_0208eefc((s32) arg0, (var_r8 * 0x28) + ((var_r9 * 0xA0) + (s32) &data_02137614));
            var_r8 += 1;
        } while ((u32) var_r8 < 4U);
        var_r9 += 1;
    } while ((u32) var_r9 < 4U);
}
