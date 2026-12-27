#include "m2c.h"

M2C_UNK func_0212c454(s32);                         /* extern */
M2C_UNK func_0212c75c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0212c814(void *);                      /* extern */
extern M2C_UNK data_022d0820;

void func_0212c3f8(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_022d0820, s32 *, 0x10) != 0) {
        func_0212c75c(arg0, func_0212c454);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0212c814(arg0);
        return;
    }
    func_0212c454(arg1);
}
