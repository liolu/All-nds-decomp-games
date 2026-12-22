/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e6d8();                     /* extern */
extern M2C_UNK data_022c5c38;

void func_0201b228(s8 arg0) {
    func_0201e6d8(arg0 - 1, M2C_FIELD(&data_022c5c38, u8 *, 0));
    M2C_FIELD(&data_022c5c38, s8 *, 1) = arg0;
}
