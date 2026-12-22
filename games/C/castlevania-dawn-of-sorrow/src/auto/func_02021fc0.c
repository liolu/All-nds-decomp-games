/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205df18();     /* extern */
M2C_UNK func_02060024();          /* extern */
extern s32 data_0210f020;
extern M2C_UNK data_0210f040;

void func_02021fc0(void) {
    func_02060024(&data_0210f040, 0x6000);
    func_0205df18(&data_0210f040, data_0210f020 << 0xD, 0x6000);
}
