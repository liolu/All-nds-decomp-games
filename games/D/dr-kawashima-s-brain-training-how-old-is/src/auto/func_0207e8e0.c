/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fc84();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
extern s16 data_020e0638;
extern s16 data_020e0644;
extern s32 data_020e0674;
extern M2C_UNK func_0207e7a8;

s32 func_0207e8e0(void) {
    if ((u32) (data_020e0674 - 4) <= 2U) {
        return 1;
    }
    if (func_0200fc84(&func_0207e7a8) != 2) {
        func_0207ead0();
        return 0;
    }
    data_020e0644 = 0;
    data_020e0638 = 1;
    return 1;
}
