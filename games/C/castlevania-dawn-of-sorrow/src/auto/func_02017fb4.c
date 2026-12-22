/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_0205eab8();                     /* extern */
M2C_UNK func_0205eb00();                     /* extern */
extern s32 data_0210e6ac;

void func_02017fb4(s32 arg0) {
    VBlankIntrWait();
    func_0205eab8(1);
    data_0210e6ac = arg0;
    func_0205eb00(1);
}
