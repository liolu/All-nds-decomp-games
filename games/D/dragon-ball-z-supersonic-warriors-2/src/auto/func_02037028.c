/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020aaea0();                            /* extern */
extern u8 data_020d6060;
extern s32 data_020d6064;

s16 func_02037028(s32 arg0) {
    if (data_020d6060 != 0xFF) {
        func_020aaea0();
    }
    return M2C_FIELD((data_020d6064 + (arg0 * 2)), s16 *, 0x80C);
}
