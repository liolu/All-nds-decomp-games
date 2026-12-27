#include "m2c.h"

M2C_UNK func_02035fa4();                         /* extern */
M2C_UNK func_02055990();                            /* extern */

void func_0201bc4c(void *arg0, s32 arg1) {
    void *temp_r0;

    switch (arg1) {                                 /* irregular */
        case 3:
            if (M2C_FIELD(arg0, void **, 0x4C) == NULL) {
                return;
            }
            func_02055990();
            return;
        case 5:
            temp_r0 = M2C_FIELD(arg0, void **, 0x4C);
            if (temp_r0 == NULL) {
                return;
            }
            func_02035fa4(M2C_FIELD(temp_r0, s32 *, 0x7C));
            return;
    }
}
