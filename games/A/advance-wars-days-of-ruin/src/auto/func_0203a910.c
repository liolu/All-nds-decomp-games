#include "m2c.h"

M2C_UNK func_02007f8c();   /* extern */
s32 func_02032580();                    /* extern */
s32 func_02039d98();                                /* extern */
s32 func_0203a660();                                /* extern */
s32 func_0204e364();                        /* extern */
M2C_UNK func_0204e3b0();                    /* extern */
extern M2C_UNK data_0213d38c;

void func_0203a910(M2C_UNK arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(&data_0213d38c, void **, 8) != NULL) && (func_0203a660() != 0) && (func_02039d98() != 0)) {
        temp_r0 = func_02032580(func_02039d98(), arg0);
        if ((temp_r0 != 0) && (temp_r0 != -1)) {
            if (func_0204e364(M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 4), temp_r0) != 0) {
                func_0204e3b0(M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 4), temp_r0);
            }
        }
    }
    func_02007f8c(arg0, 0, 0xC);
}
