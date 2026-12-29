/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    u16 unk_0e;
} Obj;

typedef struct {
    s32 w[24];
} Copy96;

void func_0207c9a0();

void func_02080918(void) {
    s32 sp0[25];
    u8 var_r5;
    Obj *temp_r0;

    *(Copy96 *) sp0 = *(Copy96 *) &data_0212df08;
    var_r5          = 0;
    do {
        temp_r0 = (Obj *) ((s8 *) sp0 + (var_r5 * 0x10));
        func_0207c9a0(temp_r0, (s32) temp_r0->unk_0c, (s32) (u8) temp_r0->unk_0e);
        var_r5 += 1;
    } while ((u32) var_r5 < 6U);
}
