#include "m2c.h"

M2C_UNK func_01ffa574();                            /* extern */
M2C_UNK func_020ac924();            /* extern */

void func_020ac970(M2C_UNK arg0) {
    func_020ac924(arg0, 0);
    func_01ffa574();
    func_020ac924(arg0, 1);
    func_01ffa574();
}
