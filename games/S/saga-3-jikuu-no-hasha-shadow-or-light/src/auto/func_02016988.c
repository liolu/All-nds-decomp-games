/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02016888();                   /* extern */
extern M2C_UNK data_021366d0;

void func_02016988(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_02016888(&data_021366d0);
}
