/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200c778(s32);
s32 func_0200cec4(void);
extern u8 data_020d8238[];

s32 func_0200cb9c(u32 arg0, s32 arg1, s32 arg2) {
    if (func_0200cec4() == 0) {
        return 1;
    }
    *(s32 *) (data_020d8238 + 4) = arg1;
    *(s32 *) (data_020d8238 + 8) = arg2;
    func_0200c778(((arg0 >> 16) & 0xFF) | 0x02006300);
    func_0200c778((arg0 & 0xFFFF) | 0x01010000);
    return 0;
}
