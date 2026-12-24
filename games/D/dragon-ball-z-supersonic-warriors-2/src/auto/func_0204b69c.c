/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203f370();                                /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern u8 data_020d6184;
extern s32 data_020d6190;

u8 func_0204b69c(void) {
    if (data_020d6184 != 0xFF) {
        func_020aaea0();
    }
    return M2C_FIELD((data_020d6190 + func_0203f370()), u8 *, 0xFD6A);
}
