/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
M2C_UNK func_02031b24();                     /* extern */
M2C_UNK func_02042f4c();                /* extern */
M2C_UNK func_02044488();                         /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_0212136c;

void func_02039ae4(M2C_UNK arg0) {
    func_02042f4c(func_02000f50(&data_02116cb4) + 0x20, 0);
    func_02044488(M2C_FIELD(&data_0212136c, s32 *, 0xE8));
    func_02031b24(arg0);
}
