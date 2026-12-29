/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02109344();     /* extern */
M2C_UNK func_021093b0();    /* extern */
M2C_UNK func_021094a0();                   /* extern */
M2C_UNK func_02109538();         /* extern */

s32 func_02093014(Obj *arg0) {
    u8 sp0;
    s32 temp_r5;
    u8 *temp_r1_2;
    u8 temp_r1;
    u8 var_r0;
    Unk1 *temp_r2;

    temp_r1 = arg0->unk_04;
    if (M2C_FIELD(((s32) arg0 + temp_r1), u8 *, 0x14) == 0) {
        temp_r2   = (Unk1 *) ((s32) arg0 + (temp_r1 * 4));
        temp_r1_2 = temp_r2->unk_18;
        if (temp_r1_2 != 0) {
            var_r0          = *temp_r1_2;
            temp_r2->unk_18 = (u8 *) (temp_r1_2 + 1);
        } else {
            var_r0 = 0xFF;
        }
        return (s32) var_r0;
    }
    func_02109538(&data_02137e8c, *(PAIR8 *) (&data_02137ed0));
    temp_r5 = M2C_FIELD(((s32) arg0 + (arg0->unk_04 * 4)), s32 *, 0x18);
    func_02109344(&data_02137e8c, temp_r5, 0);
    func_021093b0(&data_02137e8c, &sp0, 1);
    M2C_FIELD(((s32) arg0 + (arg0->unk_04 * 4)), s32 *, 0x18) = (s32) (temp_r5 + 1);
    func_021094a0(&data_02137e8c);
    return (s32) sp0;
}
