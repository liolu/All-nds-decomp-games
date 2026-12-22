/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e8dc();                   /* extern */
extern M2C_UNK data_0215e258;
extern M2C_UNK data_0215e664;

void func_02015e6c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
        func_0201e8dc(&data_0215e664);
        return;
    }
    func_0201e8dc(&data_0215e258);
}
