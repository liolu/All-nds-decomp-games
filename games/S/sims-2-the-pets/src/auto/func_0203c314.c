/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
M2C_UNK func_020a9fbc();                         /* extern */
extern M2C_UNK data_02116cb4;

void func_0203c314(void) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_02000f50(&data_02116cb4);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xA8);
    if (temp_r1 == 0) {
        return;
    }
    func_020a9fbc(temp_r1 + 0x4BB8);
}
