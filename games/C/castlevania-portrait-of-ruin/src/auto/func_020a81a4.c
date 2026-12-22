/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c830();             /* extern */
s32 func_020a79f4();                                /* extern */
void *func_020a7a10();                              /* extern */

u16 func_020a81a4(void) {
    u16 temp_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_020a7a10();
    if (func_020a79f4() != 0) {
        return 0U;
    }
    func_0209c830(M2C_FIELD(temp_r4, void **, 4), 2);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    temp_r0 = M2C_FIELD(temp_r2, u16 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 9:
            func_0209c830(temp_r2 + 0x182, 2);
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x182) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_0209c830(M2C_FIELD(temp_r4, void **, 4) + 0xBC, 2);
            return M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0xBC);
        default:
            return 0U;
    }
}
