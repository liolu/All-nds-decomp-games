/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02131f3c();                      /* extern */
M2C_UNK func_ov001_02131ff4();                      /* extern */
s32 func_ov001_0213211c();                          /* extern */
s32 func_ov001_021376a4();                          /* extern */
M2C_UNK func_ov001_021377bc();          /* extern */

s32 func_ov001_02137338(void) {
    if (func_ov001_021376a4() != 2) {
        return 0;
    }
    func_ov001_02131f3c();
    func_ov001_02131ff4();
    func_ov001_021377bc(func_ov001_0213211c(), 0x30);
    return 1;
}
