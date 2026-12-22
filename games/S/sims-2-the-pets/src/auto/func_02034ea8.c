/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001734();                            /* extern */
M2C_UNK func_0202e1c4();              /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_021074fc;

void func_02034ea8(void *arg0) {
    func_020cc16c(&data_021074fc);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x10) != 0) {
        func_02001734();
    }
    func_0202e1c4(M2C_FIELD(arg0, void **, 0x24), arg0);
}
