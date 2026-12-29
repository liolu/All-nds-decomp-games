/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Obj;

s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */

s32 func_020be158(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020b39e4(&data_0213be00, 0x7E) == 0) {
        if ((u32) ((Obj *) &data_0213bdcc)->unk_10 <= 0x9E340U) {
            var_r4 = 1;
        }
        if ((u32) ((Obj *) &data_0213bdcc)->unk_10 >= 0x62E080U) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        ((Unk1 *) &data_0213b890)->unk_1e = (u8) (((Unk1 *) &data_0213b890)->unk_1e | 1);
    }
    return var_r4;
}
