#include "m2c.h"

M2C_UNK func_020997f8(void *);                      /* extern */

void func_020549ec(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        return;
    }
    *arg0 = M2C_FIELD(temp_r2, void **, 8);
    func_020997f8(temp_r2);
}
