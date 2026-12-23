/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013710();                 /* extern */
extern void *data_021361e0;

s32 func_02011bcc(void) {
    func_02013710(data_021361e0 + 4, 4);
    return M2C_FIELD(data_021361e0, s32 *, 4);
}
