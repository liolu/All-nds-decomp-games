/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f6178();                   /* extern */
M2C_UNK func_ov001_0211cc58();                      /* extern */
extern M2C_UNK data_ov001_0216250c;

void func_ov001_020f8588(void) {
    func_ov001_0211cc58();
    func_ov001_020f6178((u16) M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC));
}
