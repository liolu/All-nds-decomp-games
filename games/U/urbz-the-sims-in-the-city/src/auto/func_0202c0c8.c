/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a118();                         /* extern */

u8 func_0202c0c8(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x39);
    switch (temp_r0) {                              /* irregular */
        case 1:
            return (u8) (func_0207a118(5) + 0x37);
        case 2:
            return (u8) (func_0207a118(8) + 0x34);
        case 3:
            return (u8) (func_0207a118(0xA) + 0x34);
        default:
            return 0U;
    }
}
