/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02092488();                      /* extern */
M2C_UNK func_0209ef34();                     /* extern */
M2C_UNK func_0209eff0();                          /* extern */

void func_02092588(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0209ef34(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0209eff0(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02092488(arg0);
}
