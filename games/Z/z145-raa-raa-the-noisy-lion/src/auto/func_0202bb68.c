/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                         /* extern */
M2C_UNK func_0202bb8c();                            /* extern */

s32 func_0202bb68(s32 arg0) {
    func_0202bb8c();
    func_0201c420(arg0 + 0x10);
    func_0201c420(arg0 + 4);
    return arg0;
}
