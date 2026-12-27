/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cf34();                     /* extern */
M2C_UNK func_020268bc();          /* extern */
M2C_UNK func_02026a88();                     /* extern */
M2C_UNK func_02029598();                         /* extern */
extern M2C_UNK func_0200cef0;

void func_0200cfec(void) {
    u16 temp_r0;

    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02029598(temp_r0);
    func_020268bc(1, &func_0200cef0);
    func_02026a88(1);
    func_0201cf34(1);
}
