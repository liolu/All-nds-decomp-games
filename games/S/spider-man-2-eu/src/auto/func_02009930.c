/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02008520();                      /* extern */
M2C_UNK func_020088cc();                 /* extern */
extern s32 data_0215ad30;

void func_02009930(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x390) = (s32) data_0215ad30;
    M2C_FIELD(arg0, s32 *, 0x394) = (s32) data_0215ad30;
    M2C_FIELD(arg0, s32 *, 0x398) = (s32) data_0215ad30;
    M2C_FIELD(arg0, s32 *, 0x39C) = (s32) data_0215ad30;
    func_020088cc(arg0, M2C_FIELD(arg0, s32 *, 0x378));
    func_02008520(arg0);
}
