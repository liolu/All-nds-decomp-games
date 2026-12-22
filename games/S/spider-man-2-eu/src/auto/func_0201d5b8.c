/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02031ad8();                      /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_021165a8;

void *func_0201d5b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021165a8;
    func_02059e0c(M2C_FIELD(arg0, void **, 0x610));
    func_02031ad8(arg0);
    func_02059e0c(arg0);
    return arg0;
}
