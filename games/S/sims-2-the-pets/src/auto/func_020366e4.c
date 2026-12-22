/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b94();                      /* extern */
M2C_UNK func_02031d78();                      /* extern */
M2C_UNK func_0203d2bc();                      /* extern */
extern M2C_UNK data_02107664;
extern M2C_UNK data_02107690;

void *func_020366e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02107664;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02107690;
    func_0203d2bc(arg0 + 0x24);
    func_02031b94(arg0);
    func_02031d78(arg0);
    return arg0;
}
