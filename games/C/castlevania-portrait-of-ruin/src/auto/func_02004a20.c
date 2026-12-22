/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012e94();             /* extern */
extern void *data_020ca580;

void func_02004a20(void) {
    M2C_FIELD(data_020ca580, s8 *, 0x20) = 0;
    func_02012e94(data_020ca580 + 0x24, 0xD80);
}
