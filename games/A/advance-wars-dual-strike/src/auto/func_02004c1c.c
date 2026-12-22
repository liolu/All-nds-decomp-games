/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004c50();                            /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02173f8c;

void func_02004c1c(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02024054(&data_02173f8c, 3);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg0;
    func_02004c50();
}
