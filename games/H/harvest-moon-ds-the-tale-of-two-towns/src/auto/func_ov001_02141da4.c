/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_02142480();                      /* extern */
extern M2C_UNK data_ov001_0225044c;

void func_ov001_02141da4(void) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(&data_ov001_0225044c, void **, 4);
    func_0200afcc(1, 1);
    func_ov001_02142480();
    M2C_FIELD(temp_r5, s8 *, 0x41) = 1;
}
