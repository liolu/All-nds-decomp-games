/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02014f08();                      /* extern */
M2C_UNK func_02014f54(); /* extern */
M2C_UNK func_02014fb0(); /* extern */
M2C_UNK func_02014fcc();            /* extern */
M2C_UNK func_02014fe4(); /* extern */
s8 func_0202131c();                                 /* extern */
extern M2C_UNK func_0206e3e0;

void func_0206df44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0206e3e0;
    M2C_FIELD(arg0, s8 *, 0x20)    = func_0202131c();
    func_02014fe4(arg0, 0xF, 0, 0);
    func_02014fcc(arg0, 0x270F, 0x20004);
    func_02014fb0(arg0, 0, 0, 0);
    func_02014f54(arg0, 0, -0x1000, 0x10);
    func_02014f08(arg0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x6A00;
}
