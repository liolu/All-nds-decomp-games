/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02016ff0();     /* extern */
M2C_UNK func_020171ac();                      /* extern */
M2C_UNK func_02023784();    /* extern */
M2C_UNK func_020238c4();                      /* extern */
M2C_UNK func_02023b1c(); /* extern */
M2C_UNK func_02024050();                      /* extern */
M2C_UNK func_020485cc();                      /* extern */
M2C_UNK func_0204cd0c(); /* extern */
extern M2C_UNK data_0218e46c;

void *func_02048f40(void *arg0, M2C_UNK arg1) {
    func_0204cd0c(arg0, arg1, 0x39, 6, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e46c;
    func_02024050(arg0 + 0x1E34);
    func_020171ac(arg0 + 0x1E40);
    func_020238c4(arg0 + 0x1E74);
    func_02023784(arg0 + 0x1E74, 3, 5);
    func_02023b1c(arg0 + 0x1E34, 0x17, 5, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02016ff0(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_020485cc(arg0);
    M2C_FIELD(arg0, s32 *, 0x1E70) = 0;
    return arg0;
}
