/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02175be0;
extern u16 data_022cab24;

void func_02026db0(s32 arg0) {
    if (data_022cab24 == arg0) {
        return;
    }
    M2C_FIELD(func_02024054(&data_02175be0, 3), s32 *, 0x54) = arg0;
}
