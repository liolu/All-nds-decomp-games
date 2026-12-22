/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012e94();             /* extern */
extern void *data_020ca580;

void func_0201db94(void) {
    func_02012e94(data_020ca580 + 0x1C428, 0x8000);
    func_02012e94(data_020ca580 + 0x24428, 0x80);
    M2C_FIELD(data_020ca580, s32 *, 0x244A8) = 0;
}
