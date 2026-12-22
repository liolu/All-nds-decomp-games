/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02024870();             /* extern */

void func_02026554(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r5;
    void *temp_r0;

    temp_r5 = *arg0;
    temp_r0 = func_02024870(arg0 + 2, &sp0);
    if (!(temp_r5 & 0x40)) {
        return;
    }
    func_02024870(temp_r0, &sp0);
}
