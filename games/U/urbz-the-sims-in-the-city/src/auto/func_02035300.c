/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b20;

s32 func_02035300(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return (s32) M2C_FIELD(&data_02141b20, u16 *, 0x68);
        case 1:
            return (s32) M2C_FIELD(&data_02141b20, u16 *, 0x66);
        case 2:
            return M2C_FIELD(&data_02141120, s32 *, 4);
        default:
            return 0;
    }
}
