/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c0];
    s16 unk_4c0;
    s16 unk_4c2;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_0208aca8(void *);                          /* extern */
s32 _s32_div_f(s32, M2C_UNK);                    /* extern */

void func_0208c540(Unk1 *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = 0;
    if (((Obj *) &data_0213ad30)->unk_02 & 1) {
        var_r0 += 4;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 2) {
        var_r0 += 4;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x400) {
        var_r0 += 4;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x800) {
        var_r0 += 4;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x40) {
        var_r0 += 8;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x80) {
        var_r0 += 8;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x20) {
        var_r0 += 0xC;
    }
    if (((Obj *) &data_0213ad30)->unk_02 & 0x10) {
        var_r0 += 0xC;
    }
    arg0->unk_4c2 = (s16) (arg0->unk_4c2 + var_r0);
    if ((s32) arg0->unk_4c2 > 0x3E7) {
        arg0->unk_4c2 = 0x3E7;
    }
    var_r0_2 = func_0208aca8(arg0);
    if (var_r0_2 < 0x10) {
        var_r0_2 = 0;
    }
    arg0->unk_4c0 = (s16) (arg0->unk_4c0 + _s32_div_f(var_r0_2, 4));
    if ((s32) arg0->unk_4c0 > 0x3E7) {
        arg0->unk_4c0 = 0x3E7;
    }
}
