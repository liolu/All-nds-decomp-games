/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b215c();                   /* extern */
extern M2C_UNK data_0211c134;
extern M2C_UNK data_0211c184;
extern M2C_UNK data_02141b20;
extern void *data_0214a154;

void func_020b20ec(void) {
    if (M2C_FIELD(&data_02141b20, u16 *, 0xFC) & 0x800) {
        M2C_FIELD(data_0214a154, s8 *, 0xF0) = 1;
        func_020b215c(&data_0211c184);
        return;
    }
    M2C_FIELD(data_0214a154, s8 *, 0xF0) = 0;
    func_020b215c(&data_0211c134);
}
