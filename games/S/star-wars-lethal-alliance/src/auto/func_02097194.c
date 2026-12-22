#include "m2c.h"

M2C_UNK func_02097274();                      /* extern */
M2C_UNK func_02097854(); /* extern */

void func_02097194(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r2;
    void *temp_r2_2;

    switch (arg2) {                                 /* irregular */
        case 0x65:
            if ((M2C_FIELD(arg0, void **, 0x8C) != NULL) && (M2C_FIELD(arg0, u8 *, 0x94) != 0)) {
                func_02097274(arg0 + 0x84);
                temp_r2                        = arg0 + 0x84;
                M2C_FIELD(arg0, void **, 0x88) = (void *) M2C_FIELD(arg0, void **, 0x90);
                M2C_FIELD(arg0, void **, 0x8C) = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 8);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 8) = temp_r2;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) = temp_r2;
                M2C_FIELD(arg0, u8 *, 0x94)                           = 0U;
            }
            break;
        case 0x66:
            if ((M2C_FIELD(arg0, void **, 0x8C) != NULL) && (M2C_FIELD(arg0, u8 *, 0x94) == 0)) {
                func_02097274(arg0 + 0x84);
                temp_r2_2                      = arg0 + 0x84;
                M2C_FIELD(arg0, void **, 0x88) = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 4);
                M2C_FIELD(arg0, void **, 0x8C) = (void *) M2C_FIELD(arg0, void **, 0x90);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void **, 4) = temp_r2_2;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 8) = temp_r2_2;
                M2C_FIELD(arg0, u8 *, 0x94)                           = 1U;
            }
            break;
    }
    func_02097854(arg0, arg1, arg2, arg3);
}
