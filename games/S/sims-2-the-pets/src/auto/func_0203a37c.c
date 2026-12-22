/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b94();                            /* extern */
M2C_UNK func_02031d78();                  /* extern */
extern M2C_UNK data_02107cc0;

M2C_UNK **func_0203a37c(M2C_UNK **arg0) {
    *arg0 = &data_02107cc0;
    func_02031b94();
    func_02031d78(arg0);
    return arg0;
}
