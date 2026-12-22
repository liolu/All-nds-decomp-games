/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207425c();           /* extern */
extern M2C_UNK data_02136fa8;

void func_0207056c(void *arg0) {
    func_0207425c(&data_02136fa8, arg0);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~8);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~2);
}
