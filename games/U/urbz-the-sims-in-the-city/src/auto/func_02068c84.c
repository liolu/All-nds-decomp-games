/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035350();                /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern M2C_UNK data_02141120;
extern s32 data_02141c2c;

s32 func_02068c84(s32 arg0, s32 *arg1, s32 arg2) {
    if (*arg1 == data_02141c2c) {
        if ((s32) M2C_FIELD(&data_02141120, s32 *, 4) < arg2) {
            return 0;
        }
        func_02035350(2, 0 - arg2);
        func_02097b58(7);
        return 1;
    }
    return 1;
}
