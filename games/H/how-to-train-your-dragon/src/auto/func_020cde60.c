/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cde78();                    /* extern */
M2C_UNK func_020cef68();                            /* extern */
extern M2C_UNK data_02115760;

void func_020cde60(void) {
    func_020cef68();
    func_020cde78(M2C_FIELD(&data_02115760, s32 *, 0x28), 0);
}
