/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213aa88();           /* extern */
M2C_UNK func_0213b230();                         /* extern */
extern M2C_UNK data_022bf540;

void func_0213bd78(void *arg0) {
    func_0213b230(M2C_FIELD(arg0, s32 *, 0x40));
    func_0213aa88(&data_022bf540, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
