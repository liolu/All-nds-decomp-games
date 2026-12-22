/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
extern M2C_UNK data_022cd0f0;

void func_02068f80(u8 *arg0) {
    func_0200b930(0x10002);
    M2C_FIELD(&data_022cd0f0, s8 *, 0x2E5) = (s8) (*arg0 - 0x30);
}
