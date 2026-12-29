/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xcac];
    s8 unk_cac;
} Unk2;

typedef struct {
    u8 unk_00[0x2cc4];
    s8 unk_2cc4;
} Unk1;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_02089ad4(void) {
    s32 var_lr;
    Unk1 *temp_r3;
    Unk2 *temp_r0;
    s8 temp_r2;

    var_lr = 0;
    do {
        *(s8 *) ((((Obj *) &data_021375ac)->unk_64 + var_lr) + 0x2CC4) = 0x20;
        temp_r3                                                        = (Unk1 *) (((Obj *) &data_021375ac)->unk_64 + var_lr);
        temp_r2                                                        = temp_r3->unk_2cc4;
        temp_r0                                                        = (Unk2 *) ((s32) temp_r3 + 0x2000);
        temp_r0->unk_cac                                               = temp_r2;
        var_lr += 1;
    } while (var_lr < 0x18);
}
