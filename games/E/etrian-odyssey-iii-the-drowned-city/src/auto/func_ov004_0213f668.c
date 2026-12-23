/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                    /* extern */
void *func_ov004_0213e5d4();                        /* extern */

void func_ov004_0213f668(void) {
    void *temp_r0;

    temp_r0 = func_ov004_0213e5d4();
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x8C), M2C_FIELD(temp_r0, s32 *, 0x94));
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x8C), M2C_FIELD(temp_r0, s32 *, 0x98));
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x90), M2C_FIELD(temp_r0, s32 *, 0x9C));
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x90), M2C_FIELD(temp_r0, s32 *, 0xA0));
    func_02031788(3, M2C_FIELD(temp_r0, s32 *, 0xA4));
    func_02031788(3, M2C_FIELD(temp_r0, s32 *, 0xA8));
    func_02031788(3, M2C_FIELD(temp_r0, s32 *, 0xAC));
    func_02031788(3, M2C_FIELD(temp_r0, s32 *, 0xB0));
}
