/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020591cc();          /* extern */
M2C_UNK func_0207a674();                      /* extern */

void func_020ad154(void *arg0, void *arg1) {
    func_0207a674(arg1);
    if (func_020591cc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x1C), 9) == 0) {
        return;
    }
    func_0207a674();
}
