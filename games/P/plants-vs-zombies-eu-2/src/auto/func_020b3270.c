/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b3518();                    /* extern */
extern M2C_UNK data_020eaa8c;

void func_020b3270(s32 arg0, s32 arg1) {
    func_020b3518((arg1 * 0x50) + (arg0 + 0xF04), *((M2C_UNK *) ((s8 *) &data_020eaa8c + (arg1 * 4))));
}
