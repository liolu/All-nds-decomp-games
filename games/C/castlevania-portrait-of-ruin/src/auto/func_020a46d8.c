/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a4b24();                         /* extern */
s32 func_020a5254();                                /* extern */
extern M2C_UNK data_021cbea4;

s32 func_020a46d8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020a5254() == 0) {
        return 1;
    }
    M2C_FIELD(&data_021cbea4, s32 *, 4)   = arg1;
    M2C_FIELD(&data_021cbea4, s32 *, 8)   = arg2;
    M2C_FIELD(&data_021cbea4, s32 *, 0xC) = arg0;
    func_020a4b24(0x03006700);
    return 0;
}
