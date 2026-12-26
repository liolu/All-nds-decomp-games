#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov118_020e1abc();                      /* extern */
M2C_UNK func_ov118_020e1b1c();                      /* extern */
M2C_UNK func_ov118_020e1c5c();                      /* extern */
M2C_UNK func_ov118_020e1c7c();                      /* extern */

void func_ov118_020e1c60(void) {
    VBlankIntrWaitInGame();
    func_ov118_020e1c5c();
    func_ov118_020e1b1c();
    func_ov118_020e1abc();
    func_ov118_020e1c7c();
}
