#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_0208c4f4();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern s32 data_020fd6cc;
extern M2C_UNK func_0208b47c;

void func_0208b518(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0));
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x18), 0xC4, 8, &func_0208b47c);
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0208c4f4(arg0);
    data_020fd6cc = -1;
}
