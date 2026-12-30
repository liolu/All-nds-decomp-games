#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_0208dd08();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern s32 data_02100bac;
extern M2C_UNK func_0208cc90;

void func_0208cd2c(void *arg0) {
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0));
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x18), 0xC4, 8, &func_0208cc90);
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0208dd08(arg0);
    data_02100bac = -1;
}
