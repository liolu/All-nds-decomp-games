#include "m2c.h"

M2C_UNK func_02053d20();                         /* extern */
M2C_UNK func_02053f54();                         /* extern */
M2C_UNK func_ov002_02159c08();                /* extern */
M2C_UNK func_ov002_021d1f60();                /* extern */

void func_ov002_021939ac(void *arg0) {
    void *temp_r1;

    func_02053d20(M2C_FIELD(arg0, s32 *, 0x5C0));
    func_02053f54(M2C_FIELD(arg0, s32 *, 0x5C0));
    if (M2C_FIELD(arg0, u8 *, 0x5A4) == 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x5C4);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s8 *, 0x62D) = 1;
            func_ov002_02159c08(M2C_FIELD(arg0, void **, 0x5C4));
        }
    }
    M2C_FIELD(arg0, u8 *, 0x5A4) = 0U;
    func_ov002_021d1f60(arg0 + 0x14);
}
