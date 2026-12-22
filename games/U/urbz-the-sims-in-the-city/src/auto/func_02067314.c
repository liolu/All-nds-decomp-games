/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02046af4();                   /* extern */
extern M2C_UNK data_02141230;
extern s32 data_02141fec;

s32 func_02067314(void *arg0) {
    if ((func_02046af4(&data_02141230, (u8) data_02141fec) != 0) ||
        (M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), u8 *, 0x33) == 1)) {
        return 1;
    }
    return 0;
}
