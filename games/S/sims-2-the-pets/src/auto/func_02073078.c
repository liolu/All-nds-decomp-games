/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020747f4();                                /* extern */
extern M2C_UNK data_02137b64;

s32 func_02073078(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < func_020747f4())) {
        return (arg1 * 0xC) + (s32) &data_02137b64;
    }
    return 0;
}
