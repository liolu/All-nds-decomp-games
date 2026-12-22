/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02007870();                     /* extern */
M2C_UNK func_02007904();                     /* extern */
extern void *data_027e0280;

void func_02007820(void) {
    func_02007904(1);
    func_02007870(0);
    M2C_FIELD(data_027e0280, s8 *, 0xDE) = 0;
}
