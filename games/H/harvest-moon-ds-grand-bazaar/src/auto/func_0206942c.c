#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_02035750();                            /* extern */
extern u8 data_0226b985;

void func_0206942c(void) {
    if (data_0226b985 == 4) {
        return;
    }
    data_0226b985 = 4;
    func_0200b150(0);
    func_0200b290(4, 0);
    func_0200b290(1, 0);
    func_0200b150(1);
    func_02035750();
}
