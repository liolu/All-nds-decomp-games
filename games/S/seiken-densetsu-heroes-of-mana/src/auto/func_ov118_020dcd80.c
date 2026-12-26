#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov118_020dcbdc();                      /* extern */
M2C_UNK func_ov118_020dcc3c();                      /* extern */
M2C_UNK func_ov118_020dcd7c();                      /* extern */
M2C_UNK func_ov118_020dcd9c();                      /* extern */

void func_ov118_020dcd80(void) {
    VBlankIntrWaitInGame();
    func_ov118_020dcd7c();
    func_ov118_020dcc3c();
    func_ov118_020dcbdc();
    func_ov118_020dcd9c();
}
