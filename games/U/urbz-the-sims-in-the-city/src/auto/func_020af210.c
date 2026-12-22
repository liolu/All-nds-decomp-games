/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();            /* extern */
extern void *data_021420d0;

void func_020af210(M2C_UNK arg0) {
    if (M2C_FIELD(data_021420d0, u8 *, 0x24) & 2) {
        func_02000f34(arg0, 0xB1);
        return;
    }
    func_02000f34(arg0, 0xB4);
}
