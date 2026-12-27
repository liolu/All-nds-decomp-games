/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02001954();                            /* extern */
M2C_UNK func_02129a24();                            /* extern */
M2C_UNK func_0214383c();                            /* extern */
extern M2C_UNK data_021899c0;
extern M2C_UNK data_021899dc;

void func_02001520(void *arg0, s32 arg1) {
    void *temp_r2;

    switch (arg1) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, void **, 4) == NULL) {
                return;
            }
            func_0214383c();
            return;
        case 2:
            if (M2C_FIELD(arg0, void **, 4) == NULL) {
                return;
            }
            func_02129a24();
            return;
        case 3:
            if (M2C_FIELD(arg0, void **, 4) == NULL) {
                return;
            }
            func_02001954();
            return;
        default:
            temp_r2 = M2C_FIELD(arg0, void **, 4);
            if (temp_r2 == NULL) {
                return;
            }
            M2C_FIELD(temp_r2, M2C_UNK **, 0) = &data_021899dc;
            M2C_FIELD(temp_r2, s32 *, 4)      = 0;
            M2C_FIELD(temp_r2, M2C_UNK **, 0) = &data_021899c0;
            return;
    }
}
