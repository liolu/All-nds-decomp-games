/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02088400();                      /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_0200509c;

void *func_0208a0e4(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4 != NULL) {
        func_020a269c(temp_r4 + 0x18, 6, 8, &func_0200509c);
        func_02008000(temp_r4);
    }
    func_02088400(arg0);
    func_02008000(arg0);
    return arg0;
}
