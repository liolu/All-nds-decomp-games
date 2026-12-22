/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205a754();                            /* extern */
M2C_UNK func_0205ae44();                         /* extern */
M2C_UNK func_0205b56c();                         /* extern */
M2C_UNK func_0205b67c();                         /* extern */
M2C_UNK func_0205bb48();                            /* extern */
extern void *data_020ca580;

void func_0205b934(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0205bb48();
    func_0205ae44(arg0);
    func_0205b67c(arg0);
    func_0205b56c(arg0);
    func_0205a754();
    M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & ~0x08000000);
}
