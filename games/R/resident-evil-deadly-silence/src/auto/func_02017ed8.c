/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u8 unk_26;
    u8 unk_27[0x91];
    u8 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020b8998();                                /* extern */

s32 func_02017ed8(void) {
    Unk1 *var_r0;
    s32 temp_r0;
    s8 var_r6;
    s32 var_r5;

    var_r5 = 1;
    if ((((Obj *) &data_0213b890)->unk_01 != 2) && (((Obj *) &data_0213b890)->unk_01 != 3)) {
        var_r5 = 0;
    }
    var_r6 = 0x50;
    do {
        var_r6 -= 1;
        temp_r0 = var_r6 * 0xBC;
        var_r0  = (Unk1 *) ((s8 *) &data_021489a0 + temp_r0);
        if ((*(u8 *) ((s8 *) &data_021489a0 + temp_r0) != 0) &&
            ((var_r0->unk_b8 != 0) || ((var_r5 != 0) && (var_r0->unk_26 == 0)))) {
            var_r0 = (Unk1 *) ((void *) func_020b8998());
        }
    } while ((s32) var_r6 > 0);
    return (s32) var_r0;
}
