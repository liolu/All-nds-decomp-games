/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f6678(); /* extern */
u8 *func_02101a5c();           /* extern */
extern void *data_022bf2d4;

void func_021005a8(M2C_UNK arg0, M2C_UNK arg1) {
    if ((s32) (*func_02101a5c(M2C_FIELD(data_022bf2d4, s32 *, 4), arg0, arg1) & 0xF) >= 0xC) {
        return;
    }
    func_020f6678(data_022bf2d4, arg0, arg1, 0x1002);
}
