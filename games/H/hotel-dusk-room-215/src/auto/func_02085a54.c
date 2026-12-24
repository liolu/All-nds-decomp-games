#include "m2c.h"

M2C_UNK func_02083420();    /* extern */
M2C_UNK func_02083c54(); /* extern */
M2C_UNK func_02086060();                      /* extern */

void func_02085a54(void *arg0) {
    func_02083c54(arg0, 1, 0, 1, 1);
    func_02083c54(arg0, 1, 1, 1, 1);
    func_02083c54(arg0, 1, 2, 1, 1);
    func_02083420(arg0, 1, 0);
    func_02083420(arg0, 1, 1);
    func_02083420(arg0, 1, 2);
    func_02086060(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 0;
}
