/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020a4f54();                         /* extern */
M2C_UNK func_020a5160();                            /* extern */
extern M2C_UNK data_020c20ac;

void func_020489f8(void) {
    func_020a5160();
    M2C_FIELD(&data_020c20ac, s16 *, 0x70) = func_020a4f54(0);
}
