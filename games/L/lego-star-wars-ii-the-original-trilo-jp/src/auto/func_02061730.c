/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02054a0c();           /* extern */
M2C_UNK func_0205daa4();                         /* extern */
extern u8 data_0210477c;
extern void *data_027e03a0;
extern M2C_UNK data_027e0410;

void func_02061730(void *arg0) {
    M2C_FIELD(data_027e03a0, M2C_UNK(**)(void **, void *), 0xC)(&data_027e03a0, arg0);
    func_02054a0c(&data_027e0410, arg0);
    data_0210477c -= 1;
    if (M2C_FIELD(arg0, u16 *, 0xC) != 0xFFFF) {
        return;
    }
    func_0205daa4(M2C_FIELD(arg0, s32 *, 0));
}
