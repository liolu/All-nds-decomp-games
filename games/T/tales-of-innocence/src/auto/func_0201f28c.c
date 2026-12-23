/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b54();                                /* extern */
s32 func_02012760();                  /* extern */
M2C_UNK func_0204e8a8();                 /* extern */
extern M2C_UNK data_0208dd40;

void func_0201f28c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_02011b48();
        M2C_FIELD(arg0, s32 *, 0x10) = func_02012760(func_02011b54(), &data_0208dd40);
        func_0204e8a8(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x10));
    }
}
