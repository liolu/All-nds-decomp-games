/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d24();    /* extern */
s32 func_ov000_02085b24();  /* extern */
void *func_ov000_02086b28();            /* extern */
s32 func_ov000_02087d94(); /* extern */
extern void *data_ov000_0208ed88;
extern M2C_UNK func_ov000_020875b8;

void func_ov000_02087528(void) {
    s32 temp_r0_2;
    s32 var_r7;
    void *temp_r0;
    void *temp_r1;

    temp_r0             = func_ov000_02086b28(0x80C, 4);
    data_ov000_0208ed88 = temp_r0;
    func_02025d24(0x200, temp_r0, 0x800);
    var_r7 = 0;
    do {
        temp_r0_2 = func_ov000_02085b24(0x40, data_ov000_0208ed88 + (var_r7 << 0xA), 8);
        temp_r1   = data_ov000_0208ed88 + (var_r7 * 4);
        var_r7 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x800) = temp_r0_2;
    } while (var_r7 < 2);
    M2C_FIELD(data_ov000_0208ed88, s32 *, 0x808) = func_ov000_02087d94(1, &func_ov000_020875b8, 0, 0xC8);
}
