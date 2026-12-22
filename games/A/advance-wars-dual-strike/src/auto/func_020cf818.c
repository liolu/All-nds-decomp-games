/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020dec60();                       /* extern */
extern M2C_UNK data_02149854;

void *func_020cf818(s32 arg0, M2C_UNK arg1) {
    if (arg0 != 8) {
        return (M2C_UNK *) ((s8 *) &data_02149854 + (arg0 << 8));
    }
    return func_020dec60(arg1);
}
