/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02038e98();                         /* extern */
M2C_UNK func_02042584();                         /* extern */
extern s32 data_0205e31c;

void func_02028674(void) {
    if (data_0205e31c == -3) {
        return;
    }
    func_02042584((u16) data_0205e31c);
    func_02038e98((u16) data_0205e31c);
    data_0205e31c = -3;
}
