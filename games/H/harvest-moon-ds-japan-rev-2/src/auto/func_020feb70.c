/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f4d70(); /* extern */
u8 *func_02100018();           /* extern */
extern void *data_022bd6d8;

void func_020feb70(M2C_UNK arg0, M2C_UNK arg1) {
    if ((s32) (*func_02100018(M2C_FIELD(data_022bd6d8, s32 *, 4), arg0, arg1) & 0xF) >= 0xC) {
        return;
    }
    func_020f4d70(data_022bd6d8, arg0, arg1, 0x1002);
}
