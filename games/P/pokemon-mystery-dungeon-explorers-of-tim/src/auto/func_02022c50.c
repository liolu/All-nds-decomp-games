#include "m2c.h"

M2C_UNK func_02001150();                      /* extern */
M2C_UNK func_020201f8();                     /* extern */
void *func_020203a8();                              /* extern */

void func_02022c50(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020203a8();
    func_02001150(M2C_FIELD(temp_r0, void **, 0x194));
    func_02001150(temp_r0);
    func_020201f8(arg0);
}
