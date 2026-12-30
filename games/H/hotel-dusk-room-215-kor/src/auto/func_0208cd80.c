#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0208dd5c();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern s32 data_020fdb0c;
extern M2C_UNK func_0208cce4;

void func_0208cd80(void *arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0));
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x18), 0xC4, 8, &func_0208cce4);
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0208dd5c(arg0);
    data_020fdb0c = -1;
}
