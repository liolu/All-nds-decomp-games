/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u8 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

void *func_0200d1f4(void *, s32, s32);              /* extern */

s32 func_0200a7ac(void) {
    s32 var_r6;
    s32 var_r5;
    Unk1 *temp_r0;
    Unk3 *temp_r0_2;
    Unk2 *temp_r4;

    var_r5 = 0;
    var_r6 = var_r5;
    do {
        temp_r0   = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
        temp_r4   = (Unk2 *) ((u8 *) data_02137298 + 0x1840 + (var_r6 * 8));
        temp_r0_2 = (Unk3 *) (func_0200d1f4(temp_r0, var_r6, M2C_FIELD(temp_r0->unk_88, s32 *, 0x18)));
        if (temp_r0_2 != NULL) {
            var_r5 += 1;
            temp_r4->unk_02 = (u8) temp_r0_2->unk_00;
            temp_r4->unk_04 = (u16) temp_r0_2->unk_02;
            temp_r4->unk_06 = 0x7F;
        }
        var_r6 += 1;
    } while (var_r6 < 0x20);
    return var_r5;
}
