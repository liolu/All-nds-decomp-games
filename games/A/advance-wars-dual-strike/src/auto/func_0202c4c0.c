/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200bcdc(); /* extern */
extern M2C_UNK data_02176eac;

void func_0202c4c0(s32 arg0, M2C_UNK arg1) {
    if (arg0 == 0) {
        func_0200bcdc(arg1, &data_02176eac, 0x20, 0x80);
        return;
    }
    if (arg0 < 0x20) {
        return;
    }
    if (arg0 >= 0x80) {
        return;
    }
    func_0200bcdc(arg1, &data_02176eac, ((arg0 - 0x20) << 7) + 0xA0, 0x80);
}
