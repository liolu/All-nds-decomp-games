/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02000f50();                   /* extern */
M2C_UNK func_02001734();                            /* extern */
M2C_UNK func_0202e1c4();              /* extern */
M2C_UNK func_0203fdc4();                            /* extern */
extern M2C_UNK data_02116cb4;

void func_02035408(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x10) != 0) {
        func_02001734();
    }
    func_0202e1c4(M2C_FIELD(arg0, void **, 0x24), arg0);
    func_02000f50(&data_02116cb4);
    func_0203fdc4();
}
