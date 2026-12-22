/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200d920();           /* extern */
M2C_UNK func_02014f98();                         /* extern */
extern M2C_UNK data_020efae0;

void func_020157fc(void *arg0) {
    func_02014f98(M2C_FIELD(arg0, s32 *, 0x40));
    func_0200d920(&data_020efae0, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
