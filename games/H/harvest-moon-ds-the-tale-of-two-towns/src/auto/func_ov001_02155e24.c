/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_021561a8();                      /* extern */
M2C_UNK func_ov001_02156788();                      /* extern */
M2C_UNK func_ov001_021569a4();                      /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02155e24(void) {
    if (M2C_FIELD(data_ov001_02259d50, s32 *, 0x3C4) != 0) {
        func_ov001_021569a4();
        M2C_FIELD(data_ov001_02259d50, s32 *, 0x3C4) = 0;
    }
    func_ov001_021561a8();
    func_ov001_02156788();
}
