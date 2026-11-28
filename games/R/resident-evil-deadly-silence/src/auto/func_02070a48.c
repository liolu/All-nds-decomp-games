/* compiler: 1.2/sp2p3 -O4,s -flag no-opt_common_subs */
/* near start: 6 diffs with profile "1.2/sp2p3 -O4,s" */
#include "m2c.h"

M2C_UNK *func_02094c34();                           /* extern */
extern M2C_UNK data_0213bb18;
extern M2C_UNK data_02144cc0;

M2C_UNK *func_02070a48(void) {
    u32 var_r0;

    M2C_FIELD(&data_0213bb18, s32 *, 0x1FC) = (s32) (M2C_FIELD(&data_0213bb18, s32 *, 0x1FC) | 0x1000);
    var_r0                                  = (u32) (M2C_FIELD(&data_0213bb18, u8 *, 0x1C8) << 0x1F) >> 0x1F;
    if (var_r0 == 0) {
        var_r0 = (u32) (M2C_FIELD(&data_0213bb18, u8 *, 0x1C8) << 0x1E) >> 0x1F;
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
