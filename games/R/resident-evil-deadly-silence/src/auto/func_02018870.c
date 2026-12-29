/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x11];
    u8 unk_a2;
    u8 unk_a3[0xc6];
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
} Obj;

s32 func_02018870(Obj *arg0, u32 arg1) {
    s32 var_r3;
    u8 temp_r2;

    var_r3 = 0;
    if ((arg0->unk_90 == 1) && (((((Unk1 *) &data_0213ad48)->unk_04 != 0) && (arg0->unk_169 & 1)) || (arg0->unk_16b == 2))) {
        temp_r2 = arg0->unk_a2;
        if ((u32) temp_r2 >= arg1) {
            if ((s32) temp_r2 <= (s32) (arg1 + 2)) {
                var_r3 = 1;
            }
        }
    } else if (arg0->unk_a2 == arg1) {
        var_r3 = 1;
    }
    return var_r3;
}
