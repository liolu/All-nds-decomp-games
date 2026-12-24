/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_ov070_02224128();                          /* extern */

void func_ov070_02223954(void *arg0) {
    void *temp_r1;

    if (func_ov070_02224128() != 0) {
        M2C_FIELD(arg0, s8 *, 0x52) = 0;
        M2C_FIELD(arg0, s8 *, 0x53) = 0;
        temp_r1                     = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r1 != NULL) {
            if (M2C_FIELD(temp_r1, s32 *, 0x34) == 2) {
                M2C_FIELD(temp_r1, s32 *, 0x34) = 1;
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        if (func_02016cd0(arg0 + 0x78) != 0) {
            func_02016c80(arg0 + 0x78);
        }
    }
}
