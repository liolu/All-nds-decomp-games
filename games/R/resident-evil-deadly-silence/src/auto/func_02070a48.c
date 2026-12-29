/* compiler: 1.2/sp2p3 -O4,s -flag no-opt_common_subs */
/* near start: 6 diffs with profile "1.2/sp2p3 -O4,s" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
    u8 unk_1c9[0x33];
    s32 unk_1fc;
} Obj;

M2C_UNK *func_02094c34();                           /* extern */

M2C_UNK *func_02070a48(void) {
    u32 var_r0;

    ((Obj *) &data_0213bb18)->unk_1fc = (s32) (((Obj *) &data_0213bb18)->unk_1fc | 0x1000);
    var_r0                            = (u32) (((Obj *) &data_0213bb18)->unk_1c8 << 0x1F) >> 0x1F;
    if (var_r0 == 0) {
        var_r0 = (u32) (((Obj *) &data_0213bb18)->unk_1c8 << 0x1E) >> 0x1F;
        if (var_r0 == 0) {
            var_r0 = (u32) func_02094c34();
            if (var_r0 != 0) {
                var_r0                                      = (u32) &data_02144cc0;
                M2C_FIELD((u32) &data_02144cc0, s8 *, 0xAD) = 0;
            }
        }
    }
    return (M2C_UNK *) var_r0;
}
