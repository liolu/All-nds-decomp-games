/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012550();                            /* extern */
extern s32 data_021227a0;

s32 func_02012380(s32 arg0, s32 arg1) {
    if (M2C_FIELD((data_021227a0 + M2C_FIELD((data_021227a0 + (arg0 * 2)), u16 *, 2) + (arg1 * 8)), u8 *, 8) == 0) {
        return 0;
    }
    func_02012550();
    return 1;
}
