#include "m2c.h"

M2C_UNK func_02052e94();                         /* extern */
M2C_UNK func_02069364();                         /* extern */
M2C_UNK func_02089cec();                         /* extern */

s32 func_02087978(s32 arg0) {
    func_02069364(arg0 + 0xA0);
    func_02052e94(arg0 + 0x80);
    func_02089cec(arg0 + 0x50);
    return arg0;
}
